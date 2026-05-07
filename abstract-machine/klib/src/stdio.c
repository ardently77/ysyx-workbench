#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

int printf(const char *fmt, ...) {

    va_list args;
    va_start(args,fmt);

    int number_printf = 0;

    const char *f;

    void int_to_str(int num, char *buffer) {
        char tmp[20];
        int i = 0, j, is_negative = 0;

        if(num < 0) {
            num = -num;
            is_negative = 1;
        }

        do{
            tmp[i++] = (num % 10) + '0';
            num /= 10;
        }while (num > 0);

        if(is_negative) {
            tmp[i++] = '-';
        }

        for(j = 0; i > 0; j++) {
            buffer[j] = tmp[--i];
        }
        buffer[j] = '\0';

    }
    
    for(f = fmt; *f != '\0'; f++) {
        if (*f == '%') {
            f++;
            switch (*f) {
                case 'd':{
                    int d = va_arg(args, int);
                    char buffer[20];
                    int_to_str(d, buffer);
                    int i = 0;
                    while(buffer[i] != '\0'){
                        putch(buffer[i]);
                        number_printf++;
                        i++;
                    }
                    break;
                }
                case 'c':{
                    char c = (char)va_arg(args, int);
                    putch(c);
                    number_printf++;
                    break;
                }
                case 's':{
                    char *s = va_arg(args, char*);
                    while(*s != '\0') {
                        putch(*s);
                        number_printf++;
                        s++;
                    }
                    break;
                }
                default: break;
            }
        }
        else putch(*f);
    }
    va_end(args);

    if(number_printf) {
        return number_printf;
    }
    else {
        return -1;
    }

//   panic("Not implemented");
}

int vsprintf(char *out, const char *fmt, va_list ap) {
  panic("Not implemented");
}

int sprintf(char *str, const char *format, ...) {
    va_list args;
    va_start(args, format);

    char *p = str;
    const char *f;

    // 辅助函数：整数转字符串
    void int_to_str(int num, char *buffer) {
        char temp[20]; // 暂存字符串
        int i = 0, j, is_negative = 0;

        // 处理负数
        if (num < 0) {
            is_negative = 1;
            num = -num;
        }

        // 生成数字字符
        do {
            temp[i++] = (num % 10) + '0';
            num /= 10;
        } while (num > 0);

        // 如果是负数，添加负号
        if (is_negative) {
            temp[i++] = '-';
        }

        // 反转数字字符顺序
        for (j = 0; i > 0; j++) {
            buffer[j] = temp[--i];
        }
        buffer[j] = '\0';
    }

    // 遍历格式字符串
    for (f = format; *f != '\0'; f++) {
        if (*f == '%') {
            f++; // 跳过 '%'

            // 处理不同的格式化类型
            switch (*f) {
                case 'd': { // 整数
                    int num = va_arg(args, int);
                    char buffer[20];
                    int_to_str(num, buffer);
                    char *buf_ptr = buffer; // 使用临时指针
                    // 将数字字符串复制到目标字符串
                    while (*buf_ptr) {
                        *p++ = *buf_ptr++;
                    }
                    break;
                }
                case 'c': { // 字符
                    char ch = (char) va_arg(args, int);
                    *p++ = ch;
                    break;
                }
                case 's': { // 字符串
                    char *str_arg = va_arg(args, char *);
                    while (*str_arg) {
                        *p++ = *str_arg++;
                    }
                    break;
                }
                // 可以添加更多格式化类型（如 %f、%x 等）
                default:
                    break;
            }
        } else {
            *p++ = *f; // 普通字符直接复制
        }
    }

    *p = '\0'; // 添加字符串结束符

    va_end(args);
    return (p - str); // 返回生成的字符串长度
  //panic("Not implemented");
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  panic("Not implemented");
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  panic("Not implemented");
}

#endif
