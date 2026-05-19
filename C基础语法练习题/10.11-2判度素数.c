//描述：
//键盘输入一个数n，判断n是素数还是合数。

#include<stdio.h>
int main(){
    int n,i;
    scanf("%d",&n);
    for(i=2;i*i<=n;i++){
        if(n%i==0){
            break;
        }
    }
    if(i*i<=n){
        printf("%d是合数",n);
    }
    else{
        printf("%d是素数",n);
    }
}
