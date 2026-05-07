#include <klib.h>
#include <klib-macros.h>
#include <stdint.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

size_t strlen(const char *s) {
  size_t length=0;
  const char *flag=s;
  while(*flag!='\0'){
    length++;
    flag++;
  }
  return length;
  //panic("Not implemented");
}

char *strcpy(char *dst, const char *src) {
  char *original_dest = dst;  // ����Ŀ��ָ�����ʼλ��

    while ((*dst++ = *src++) != '\0') {
        // �� src ���ַ����Ƶ� dest��ֱ������ '\0'
    }

    return original_dest;  // ����Ŀ��λ�õ���ʼָ��
  //panic("Not implemented");
}

char *strncpy(char *dst, const char *src, size_t n) {
  int i=0;
  for (i = 0; i < n && src[i] != '\0'; i++) {
        dst[i] = src[i];
    }

    // 如果源字符串的长度小�? n，则填充 '\0' 直到 n 个字�?
    for (; i < n; i++) {
        dst[i] = '\0';
    }

    // 返回目标缓冲区的地址
    return dst;
}

char *strcat(char *dst, const char *src) {
  char *p = dst;

    // 找到目标字符�? dest 的末�?
    while (*p != '\0') {
        p++;
    }

    // �? src 的内容逐个复制�? dest 的末�?
    while (*src != '\0') {
        *p = *src;
        p++;
        src++;
    }

    // 在拼接后的字符串末尾添加空字�? '\0'
    *p = '\0';

    return dst;
  //panic("Not implemented");
}

int strcmp(const char *str1, const char *str2) {
  while (*str1 && (*str1 == *str2)) { 
        str1++;
        str2++;
  }
  return (unsigned char)(*str1) - (unsigned char)(*str2);
  //panic("Not implemented");
}

int strncmp(const char *s1, const char *s2, size_t n) {
   while (n && *s1 && (*s1 == *s2)) {
        s1++;
        s2++;
        n--;
    }

    // 如果 n �? 0，说明已经比较了 n 个字符，没有发现不同，返�? 0
    if (n == 0) {
        return 0;
    } else {
        // 返回两个字符的差值，类型转换�? unsigned char 以确保正确比�?
        return *(unsigned char *)s1 - *(unsigned char *)s2;
    }
  //panic("Not implemented");
}

void *memset(void *s, int c, size_t n) {
 char *p=s;
  while(n--){
    *p=(char)c;
    p++;
  }
  return s;
  //panic("Not implemented");
}

void *memmove(void *dst, const void *src, size_t n) {
  unsigned char *d = (unsigned char *)dst;
  const unsigned char *s = (const unsigned char *)src;

  if (d < s) {
  // 当目标内存地址在源地址之前，安全地从前往后复�?
  while (n--) {
    *d++ = *s++;
  }
  } else if (d > s) {
  // 当目标内存地址在源地址之后，需要从后往前复制以避免覆盖
    d += n;
    s += n;
    while (n--) {
      *(--d) = *(--s);
    }
}

  return dst;
  //panic("Not implemented");
}

void *memcpy(void *dest, const void *src, size_t n) {
  unsigned char *d = (unsigned char *)dest;
  const unsigned char *s = (const unsigned char *)src;

  while (n--) {
    *d++ = *s++;
  }

  return dest;
  //panic("Not implemented");
}

int memcmp(const void *s1, const void *s2, size_t n) {
  const unsigned char *p1 = (const unsigned char *)s1;
  const unsigned char *p2 = (const unsigned char *)s2;
    
    // 逐字节比较两个内存区域的内容
    for (size_t i = 0; i < n; i++) {
        if (p1[i] != p2[i]) {
            // 如果字节不同，返回两者的差�?
            return p1[i] - p2[i];
        }
    }

    // 如果 n 个字节都相等，返�? 0
    return 0;
  //panic("Not implemented");
}

#endif
