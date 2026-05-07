#include <common.h>
#include <memory/vaddr.h>
#include <isa.h>

bool check_parentheses(int p, int q);
uint32_t eval(int p, int q);

enum {
    TK_NOTYPE = 256,
    TK_EQ,
    TK_NUM,
    TK_REG,
};

static struct rule {
    const char *regex;
    int token_type;
} rules[] = {

    {" +", TK_NOTYPE},
    {"\\+", '+'},      
    {"==", TK_EQ},
	{"\\-", '-'},
	{"\\*", '*'},
	{"\\/", '/'},
	{"\\(",'('},
	{"\\)",')'},
	{"[$][$a-z][c0-9]",TK_REG},
	{"[0-9a-fxX]+",TK_NUM},

};

#define NR_REGEX ARRLEN(rules)

static regex_t re[NR_REGEX] = {};

void init_regex() {
    int i;
    char error_msg[128];
    int ret;

    for (i = 0; i < NR_REGEX; i ++) {
      ret = regcomp(&re[i], rules[i].regex, REG_EXTENDED);
      if (ret != 0) {
        regerror(ret, &re[i], error_msg, 128);
        //panic("regex compilation failed: %s\n%s", error_msg, rules[i].regex);
        printf("regex compilation failed: %s\n%s", error_msg, rules[i].regex);
      }
    }   
}

typedef struct token {
    int type;
    char str[100];
	int first;
} Token;

static Token tokens[1000] __attribute__((used)) = {};
static int nr_token __attribute__((used))  = 0;

static bool make_token(char *e) {
  int position = 0;
  int i;
  regmatch_t pmatch;

  nr_token = 0;

  while (e[position] != '\0') {
		if(nr_token==100){
			printf("expression overflow\n");
			return false;
		}
    /* Try all rules one by one. */
    for (i = 0; i < NR_REGEX; i ++) {
      if (regexec(&re[i], e + position, 1, &pmatch, 0) == 0 && pmatch.rm_so == 0) {
        char *substr_start = e + position;
        int substr_len = pmatch.rm_eo;

        Log("match rules[%d] = \"%s\" at position %d with len %d: %.*s",
            i, rules[i].regex, position, substr_len, substr_len, substr_start);
        
        position += substr_len;
        /* TODO: Now a new token is recognized with rules[i]. Add codes
         * to record the token in the array `tokens'. For certain types
         * of tokens, some extra actions should be performed.
         */

        switch (rules[i].token_type) {
            case '+':
                tokens[nr_token].type='+'; tokens[nr_token].first=4; nr_token++;
			    break;

			case '-':
				tokens[nr_token].type='-'; tokens[nr_token].first=4; nr_token++;
				break;

			case '*': tokens[nr_token].type='*'; tokens[nr_token].first=3; nr_token++;
				break;

			case '/':
				tokens[nr_token].type='/'; tokens[nr_token].first=3; nr_token++;
				break;

            case '(':
				tokens[nr_token].type='('; tokens[nr_token].first=0; nr_token++;
				break;

			case ')':
				tokens[nr_token].type=')'; tokens[nr_token].first=0; nr_token++;
				break;

			case TK_NOTYPE:
				break;

			case TK_NUM:
				tokens[nr_token].type=TK_NUM;
				strncpy(tokens[nr_token].str,&e[position-substr_len],substr_len);
				tokens[nr_token].str[substr_len] = '\0';
				tokens[nr_token].first=0;
				nr_token++;
				break;

			case TK_EQ:
				tokens[nr_token].type=TK_EQ;
				strncpy(tokens[nr_token].str,&e[position-substr_len],substr_len);
				tokens[nr_token].str[substr_len]='\0';
				tokens[nr_token].first=7;
				nr_token++;
				break;

			case TK_REG: 
			    tokens[nr_token].type=TK_REG;
				strncpy(tokens[nr_token].str,&e[position-substr_len],substr_len);
				tokens[nr_token].str[substr_len]='\0';
				tokens[nr_token].first=0;
				nr_token++;
				break;
            
			default: break;
        }
		break;
      }
    }
    if (i == NR_REGEX) {
      printf("no match at position %d\n%s\n%*.s^\n", position, e, position, "");
      return false;
    }
  }
  return true;
}

word_t expr(char *e, bool *success) {
  if (!make_token(e)) {
    *success = false;
    return 0;
  }
  else{
	uint32_t result = 0;
	result = eval(0,nr_token-1);
    return result;
  }
}

uint32_t eval(int p, int q) {
  if (p > q) {
	return 0;
  }
  else if (p == q) {
	uint32_t result=0;
	bool success=true;
	if(tokens[p].type==TK_REG){
		if(tokens[p].str[1]=='p'&&tokens[p].str[2]=='c'){
			return Pc;
		}
	    result=isa_reg_str2val(tokens[p].str+1,&success);
		if(success){
			return result;
		}
		else
			printf("not find reg\n");
	}
	else if(tokens[p].type==TK_NUM){
		if(tokens[p].str[1]=='x'||tokens[p].str[1]=='X'){
			char *endptr;
			result=strtol(tokens[p].str,&endptr,16);
		}
		else{
			sscanf(tokens[p].str,"%u",&result);
		}
	}
	return result;
  }
  else if (check_parentheses(p, q) == true) {
    return eval(p + 1, q - 1);
  }
	else{
		int count=0;
		int first=0;
		int op=0;
		int op_type=0;
		for(int i=p; i<=q; i++){
			if(tokens[i].type != 1){
				while(i <= q){
					if(tokens[i].type == '(')
						count++;
					if(tokens[i].type == ')')
						count--;
					if(count == 0)
						break;
					i++;
				}
				if(tokens[i].first >= first){
					first=tokens[i].first;
					op=i;
					op_type=tokens[i].type;
					if(tokens[i].type == '-' && tokens[i+1].type == '-'){
						break;
					}
				}
			}
		}

    uint32_t val1 = eval(p, op - 1);
    uint32_t val2 = eval(op + 1, q);
	word_t data = 0;

    switch (op_type) {
      case '+': return val1 + val2;
      case '-': return val1 - val2;
      case '*': return val1 * val2;
      case '/': return val1 / val2;
      case TK_EQ: return (val1 == val2) ? 1 : 0;
      default: return 0;
    }
  }
}

bool check_parentheses(int p, int q) {

	int x = 0;
	int i = 0;
	if(tokens[p].type != '(' && tokens[q].type != ')')
		return false;
	for(i = p+1; i <= q-1; i++) {
		if(tokens[i].type == '(')
			x++;
		if(tokens[i].type == ')')
			x--;
        if(x < 0)
			return false;
	}
	if(x == 0)
		return true;
	else
		return false;

}
