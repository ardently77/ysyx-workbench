/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NEMU is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/
#include <isa.h>

/* We use the POSIX regex functions to process regular expressions.
 * Type 'man regex' for more information about POSIX regex functions.
 */
#include <regex.h>
#include <string.h>
word_t vaddr_read(vaddr_t addr, int len);
bool check_parentheses(int p, int q);
uint32_t eval(int p, int q);
word_t isa_reg_str2val(const char *s,bool *success);

enum {
  TK_NOTYPE = 256, TK_EQ,

  /* TODO: Add more token types */
	NUM=1,
	TK_UEQ=4,
	S1=5,
	LUO=6,
	DEREF=7,
};

static struct rule {
  const char *regex;
  int token_type;
} rules[] = {

  /* TODO: Add more rules.
   * Pay attention to the precedence level of different rules.
   */

  {" +", TK_NOTYPE},    // spaces
  {"\\+", '+'},         // plus
  {"==", TK_EQ},        // equal
	{"!=", TK_UEQ},
	{"\\-", '-'},
	{"\\*", '*'},
	{"\\/", '/'},
	{"\\(",'('},
	{"\\)",')'},
	{"[$][$a-z][c0-9]",S1},
	{"&&",LUO},
	{"[0-9a-fxX]+",NUM},
};

#define NR_REGEX ARRLEN(rules)

static regex_t re[NR_REGEX] = {};

/* Rules are used for many times.
 * Therefore we compile them only once before any usage.
 */
void init_regex() {
  int i;
  char error_msg[128];
  int ret;

  for (i = 0; i < NR_REGEX; i ++) {
    ret = regcomp(&re[i], rules[i].regex, REG_EXTENDED);
    if (ret != 0) {
      regerror(ret, &re[i], error_msg, 128);
      panic("regex compilation failed: %s\n%s", error_msg, rules[i].regex);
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
		if(nr_token==1000){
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
					case'+':
						tokens[nr_token].type='+';
						tokens[nr_token].first=4;
						nr_token++;
						break;
					case'-':
						tokens[nr_token].type='-';
						tokens[nr_token].first=4;
						nr_token++;
						break;
					case'*':
						tokens[nr_token].type='*';
						tokens[nr_token].first=3;
						nr_token++;
						break;
					case'/':
						tokens[nr_token].type='/';
						tokens[nr_token].first=3;
						nr_token++;
						break;
					case NUM:
						tokens[nr_token].type=1;
						strncpy(tokens[nr_token].str,&e[position-substr_len],substr_len);
						tokens[nr_token].str[substr_len]='\0';
						tokens[nr_token].first=0;
						nr_token++;
						break;
					case'(':
						tokens[nr_token].type='(';
						tokens[nr_token].first=0;
						nr_token++;
						break;
					case')':
						tokens[nr_token].type=')';
						tokens[nr_token].first=0;
						nr_token++;
						break;
					case TK_NOTYPE:
						break;
					case TK_EQ:
						tokens[nr_token].type=257;
						strncpy(tokens[nr_token].str,&e[position-substr_len],substr_len);
						tokens[nr_token].str[substr_len]='\0';
						tokens[nr_token].first=7;
						nr_token++;
						break;
					case TK_UEQ:
						tokens[nr_token].type=4;
						strncpy(tokens[nr_token].str,&e[position-substr_len],substr_len);
						tokens[nr_token].str[substr_len]='\0';
						tokens[nr_token].first=7;
						nr_token++;
						break;
					case S1:
						tokens[nr_token].type=5;
						strncpy(tokens[nr_token].str,&e[position-substr_len],substr_len);
						tokens[nr_token].str[substr_len]='\0';
						tokens[nr_token].first=0;
						nr_token++;
						break;
					case LUO:
						tokens[nr_token].type=6;
						tokens[nr_token].first=11;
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
  //判断表达式是否存在不合法符号
  if (!make_token(e)) {
    *success = false;
    return 0;
  }
  //解引�?*的type的赋�?
  for(int i=0;i<nr_token;i++){
		if(tokens[i].type=='*'&&(i==0||(tokens[i-1].type!=1&&tokens[i-1].type!=')'))){
			tokens[i].type=7;
			tokens[i].first=2;
		}
	}
   //返回表达式的结果
		uint32_t result=0;
		result=eval(0,nr_token-1);
    return result;
  /* TODO: Insert codes to evaluate the expression. */
  
  return 0;
}

uint32_t eval(int p, int q) {
  if (p > q) {
    /* Bad expression */
		return 0;
  }
  else if (p == q) {
    /* Single token.
     * For now this token should be a number.
     * Return the value of the number.
     */
		//返回寄存器的数�?
		uint32_t result=0;
		bool success=true;
		if(tokens[p].type==5){
			if(tokens[p].str[1]=='p'&&tokens[p].str[2]=='c'){
				return cpu.pc;
			}
			result=isa_reg_str2val(tokens[p].str+1,&success);
			if(success){
				return result;
			}
			else
				printf("not find reg\n");
		}
    //返回数�?
		if(tokens[p].type==1){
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
    /* The expression is surrounded by a matched pair of parentheses.
     * If that is the case, just throw away the parentheses.
     */
    return eval(p + 1, q - 1);
  }
	else{
		int count=0;
		int first=0;
		int op=0;
		int op_type=0;
		for(int i=p;i<=q;i++){
			if(tokens[i].type!=1){
				while(i<=q){
					if(tokens[i].type=='(')
						count++;
					if(tokens[i].type==')')
						count--;
					if(count==0)
						break;
					i++;
				}
				if(tokens[i].first>=first){
					first=tokens[i].first;
					op=i;
					op_type=tokens[i].type;
					if(tokens[i].type=='-'&&tokens[i+1].type=='-'){
						break;
					}
				}
			}
		}
/*	
  else {
		int count=0;
    int op=0;
		int op_type=0;
		int i;
		for(i=q;i>=p;i--){
			if(tokens[i].type!=1){
				while(i>=p){
					if(tokens[i].type==3){
						count++;
					}
					if(tokens[i].type==2){
						count--;
					}
					if(count==0){
						break;
					}
					i--;
				}
				if(tokens[i].type==7){
					op_type=7;
					op=i;
				}
				if(tokens[i].type==6&&op_type!=7){
					op_type=6;
					op=i;
				}
				if(tokens[i].type==4&&op_type!=6){
					op_type=4;
					op=i;
				}
				if(tokens[i].type==257&&op_type!=6){
					op_type=257;
					op=i;
				}
				if(tokens[i].type=='+'&&op_type!=257&&op_type!=4&&op_type!=6){
					op_type='+';
					op=i;
				}
			  if(tokens[i].type=='-'&&op_type!='-'&&op_type!='+'&&op_type!=257&&op_type!=4&&op_type!=6){
					op_type='-';
					op=i;
				}
			  if(tokens[i].type=='/'&&op_type!='/'&&op_type!='*'&&op_type!='-'&&op_type!='+'&&op_type!=257&&op_type!=4&&op_type!=6){
					op_type=tokens[i].type;
					op=i;
				} 
				 if(tokens[i].type=='*'&&op_type!='/'&&op_type!='-'&&op_type!='+'&&op_type!=257&&op_type!=4&&op_type!=6){
					op_type=tokens[i].type; 
					op=i;
				}
			}
	 	}
*/
    //op = the position of 主运算符 in the token expression;
    uint32_t val1 = eval(p, op - 1);
    uint32_t val2 = eval(op + 1, q);
    switch (op_type) {
      case '+': return val1 + val2;
      case '-': return val1 - val2;
      case '*': return val1 * val2;
      case '/': return val1 / val2;
      case 257: return (val1==val2)?1:0;
			case 4:return (val1==val2)?0:1;
			case 6:return val1 && val2;
			case 7:if(val2<0x80000000||val2>0x87ffffff){
							 printf("overflow\n");
							 assert(0);
						 }
						 vaddr_t number=vaddr_read(val2,4);
						 return number;
      default: return 0;
    }
  }
}

bool check_parentheses(int p, int q){
	int x=0;
	int i=0;
	if(tokens[p].type!='('&&tokens[q].type!=')')//如果表达式没有括号，返回false
		return false;
	for(i=p+1;i<=q-1;i++){
		if(tokens[i].type=='(')
			x++;
		if(tokens[i].type==')')
			x--;
    if(x<0)
			return false;
	}
	if(x==0)
		return true;
	else
		return false;
	//从左到右遇到左括号x++，遇到右括号，x--，因为左括号>=�?.
}
