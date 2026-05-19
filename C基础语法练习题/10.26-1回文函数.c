// 描述：
// 编写一个函数用来判断形参x是否为回文数，回文数是指一个数从左向右读和从右向左读都是一样的数。
// 例如，121、5335、6084806都是回文数。
// 主函数里从键盘输入一个数，调用编写的函数，是回文数则输出YES，否则输出NO。

#include <stdio.h>
void main(){
    int x,temp,y=0;
    scanf("%d",&x);
    temp=x;
    while(temp>0){
        y=y*10+temp%10;
        temp=temp/10;
    }
    if(y==x){
        printf("%d是一个回文数!\n", x);
    }else{
        printf("%d不是一个回文数!\n", x);
    }
}
