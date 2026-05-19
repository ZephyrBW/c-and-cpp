//描述：
//编写输出斐波那契数列的前n项，n由键盘给定，
//每5个换一行，需要右对齐，占8个字符。

#include<stdio.h>
int main(){
    int a=1,b=1,c,n,cnt=3;
    scanf("%d",&n);
    n-=2;
    printf("\t%d\t%d",a,b);
    while(n--){
        c=a;
        a=b;
        b+=c;
        printf("\t%d",b);
        if(cnt==5) {
            cnt=0;
            printf("\n");
        }
        cnt++;
    }
}
