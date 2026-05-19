// 描述：
// 不使用strcat函数，但是仍然完成字符串的复制。函数原型：void mystrcpy(char *dest,char *src)从键盘输入两个字符串。
// 主函数定义两个字符串，s1=Have a ,s2=nice day!
// 注意英文句子中的标点符号为英文
// 输出用例：
// s1=Have a nice day!

#include<stdio.h>

void mystrcpy(char *dest,char *src){
    while(*dest!='\0'){
        dest++;
    }
    while(*src!='\0'){
        *dest=*src;
        dest++;
        src++;
    }
    *dest='\0';
}

int main(){
    char s1[50]="Have a ",s2[]="nice day!";
    mystrcpy(s1,s2);
    printf("s1=%s",s1);
}