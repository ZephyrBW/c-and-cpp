// 描述：
// 编写求阶乘的递归函数，要求是递归函数（也就是自己调用自己），实现求给定整数的阶乘。
// 输入样例：5
// 输出样例：5!=120

#include <stdio.h>

int fn(int n) {
    if (n==1){return 1;}
    return fn(n-1)*n;
}

int main() {
    int n;scanf("%d",&n);
    printf("%d!=%d",n,fn(n));
    return 0;
}
