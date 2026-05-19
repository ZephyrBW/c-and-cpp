// 描述：
// 编写求累和的递归函数（必须是递归），
// 主函数输入n，调用函数，计算1+2+3+...+n的和。

#include <stdio.h>

int fn(int n) {
    if(n == 1) return 1;
    return fn(n-1) + n;
}

int main() {
    int n;scanf("%d",&n);
    printf("%d\n", fn(n));
    return 0;
}