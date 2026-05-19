// 描述：
// 求斐波那契数列的递归函数（必须是递归），主函数调用，键盘输入n，输出前n项，以空格分隔。
// 输入样例：20
// 输出样例：1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987 1597 2584 4181 6765

#include <stdio.h>
int fn(int n) {
    if (n==1||n==2){return 1;}
    return fn(n-1)+fn(n-2);
}
int main() {
    int n;scanf("%d",&n);
    for(int i=1;i<=n;i++) {
        printf("%d ",fn(i));
    }
    return 0;
}
