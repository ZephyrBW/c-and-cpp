// 描述：
// 定义3个函数，函数1实现x^3+y^3，函数2实现x的y次方，要求函数1要调用函数2，函数3实现求x的阶乘。
// 主函数里根据用户的输入选择不同的功能。
// 例如，用户输入1，则继续输入x和y的值，然后调用函数1，输出x^3+y^3的结果；
// 用户输入2，则继续输入x和y的值，然后调用函数2，输出x^y的结果;
// 用户输入3，则继续输入x和y的值，然后调用函数3，输出x!和y!。
// 输入样例1：
// 1
// 2 3
// 输出样例1：
// x^2+y^2=13
//
// 输入样例2：
// 2
// 5 3
// 输出样例2：
// x^y=125
//
// 输入样例3：
// 3
// 4 6
// 输出样例3：
// x!=24 y!=720

#include <stdio.h>
int _1(int x,int y) {
    return x*x+y*y;
}

int _2(int x,int y) {
    return y?_2(x,y-1)*x:1;
}

int _3(int n) {
    return n<=1?1:_3(n-1)*n;
}

int main() {
    int n,x,y;scanf("%d%d%d",&n,&x,&y);
    switch (n) {
        case 1:
            printf("x^2+y^2=%d",_1(x,y));break;
        case 2:
            printf("x^y=%d",_2(x,y));break;
        case 3:
            printf("x!=%d y!=%d",_3(x),_3(y));break;
    }
    return 0;
}
