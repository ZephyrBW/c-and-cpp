// 描述：
// 编写函数void mystrcpy(char *dest,char *src)，实现将src指向的字符串复制到dest所指的字符串中。
// 主函数定义s1=good good study，s2=day day up
// 输出用例：
// s1=day day up

#include<stdio.h>

void mystrcpy(char *dest,char *src){
    while(*src!='\0'){
        *dest++=*src++;
    }
    *dest='\0';
}

int main(){
    char s1[50]="good good study",s2[]="day day up";
    mystrcpy(s1,s2);
    printf("s1=%s",s1);
}