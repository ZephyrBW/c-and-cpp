// 描述：
// 编写一个函数用来求水仙花数（一个3位数，它的每个位上的数字的3次幂之和等于它本身），
// 函数原型为：int shuixian(int n);如果是，则返回1，如果不是返回0。
// 主函数调用水仙花函数，输入位数，输出该位数下的水仙花数，以空格进行分隔。
// 输入样例：无
// 输出样例：153 370 371 407

#include <stdio.h>

int _3(int x) {
    return x*x*x;
}

int shuixian(int n) {
    if (_3(n%10)+_3((n/10)%10)+_3(n/100)==n){return 1;}
    return 0;
}

int main() {
    for (int i=100;i<1000;i++) {
        if (shuixian(i)) {
            printf("%d ",i);
        }
    }
    return 0;
}
