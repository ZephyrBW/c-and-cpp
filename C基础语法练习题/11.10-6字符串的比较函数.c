// 描述：
// 编写字符串的比较函数，要求函数原型为：int mystrcmp(char *s1,char *s2);主函数调用并输出判断的结果，要求结果用大于，小于或等于来展示。
// 输入样例：
// abc
// ABC
// 输出样例：
// abc>ABC

#include<stdio.h>

int mystrcmp(char *s1, char *s2) {
    while(*s1 != '\0' && *s2 != '\0') {
        if(*s1 != *s2) {
            return *s1 - *s2;
        }
        s1++;
        s2++;
    }
    return *s1 - *s2;
}

int main() {
    char s1[100], s2[100];
    scanf("%s", s1);
    scanf("%s", s2);
    int result = mystrcmp(s1, s2);
    if(result > 0) {
        printf("%s>%s\n", s1, s2);
    } else if(result < 0) {
        printf("%s<%s\n", s1, s2);
    } else {
        printf("%s=%s\n", s1, s2);
    }
}