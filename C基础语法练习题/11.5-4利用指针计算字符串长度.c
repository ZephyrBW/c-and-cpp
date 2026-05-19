// 描述：
// 编写函数int mystrlen(char *p)计算字符串的长度
// 输入用例：
// hello,world
// 输出用例：
// 长度为：11

#include<stdio.h>
const int N=1e5+5;

int mystrlen(char *p){
    int len=0;
    while(*p++){
        len++;
    }
    return len;
}

int main(){
    char str[N];
    fgets(str, sizeof(str), stdin);
    printf("长度为：%d",mystrlen(str));
}