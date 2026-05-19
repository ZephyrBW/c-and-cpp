// 求满足1+2^2+3^2+4^2+...+n^2<10000的n的最大值，输出即可。

#include<stdio.h>
int fn(int n){return n*n;}
int main(){
    int i,sum=0;
    for(i=1;sum<1e4;i++){
        sum+=fn(i);
    }
    printf("%d",i-2);
}
