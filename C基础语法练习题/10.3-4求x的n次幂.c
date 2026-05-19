// 描述：
// 从键盘输入一个整数x和次数n，使用for循环计算x的n次方，输出结果。

#include <stdio.h>
int main() {
    int x,n;
    long long int result = 1;
    scanf("%d %d",&x,&n);
    if(n==0){printf("1");return 0;}
    else if(n>0) {
        for(int i=0;i<n;i++) {
            result *= x;
        }
    }
    printf("%lld",result);
    return 0;
}
