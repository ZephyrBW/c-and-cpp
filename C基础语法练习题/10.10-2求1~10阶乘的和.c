// 求1~10阶乘的和

#include<stdio.h>
int main(){
    int sum=0;
    for(int i=1;i<=10;i++){
        int mul=1;
        for(int j=1;j<=i;j++){
            mul*=j;
        }
        sum+=mul;
    }
    printf("sum=%d",sum);
}
