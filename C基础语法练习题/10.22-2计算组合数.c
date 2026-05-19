// 描述：
// 1、编写函数，求 m 个元素中取出 n 个元素的组合数。
// 2、主函数键盘输入m和n的值，调用该函数，并输出结果。
// 输入样例：
// 5 2
// 输出样例：
// C(5,2)=10

#include<stdio.h>

int C(int n,int m){
    int N=1,M=1;
    for(m;m>0;m--){
        M*=m;
        N*=n--;
    }
    return N/M;
}

int main(){
    int n,m;scanf("%d%d",&n,&m);
    printf("C(%d,%d)=%d",n,m,C(n,m));
}
