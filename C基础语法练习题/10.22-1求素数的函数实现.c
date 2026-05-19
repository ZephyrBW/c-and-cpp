// 描述：
// 编写函数实现求2-n里面所有的素数，主函数调用并输出。每个素数之间用空格分隔。
// 提示：两种思路，第一种输入为n，输出没有(void)，功能就是输出从2到n的所有素数，主函数调用即可。
// 第二种输入i，输出0或1，功能是判断i是否为素数，是则返回1，不是返回0，主函数里调用，仿照最后讲的例题。

#include<stdio.h>

void solve(int n){
    int i;
    for(i=2;i*i<=n;i++){
        if(n%i==0){break;}
    }
    if(i*i>n){printf("%d ",n);}
}

int main(){
    int n;scanf("%d",&n);
    for(int i=2;i<=n;i++){
        solve(i);
    }
}
