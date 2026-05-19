// 描述：
// 输入两个整数，m和n，输出最大公约数和最小公倍数。提示，使用辗转相除法。
// 输入样例：8 12
// 输出样例：gcd=4 lcm=24

#include <stdio.h>

int gcd(int a, int b) {
    return b == 0 ? a : gcd(b, a % b);
}

int lcm(int a, int b) {
    return a * b / gcd(a, b);
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("gcd=%d lcm=%d",gcd(a,b), lcm(a, b));
    return 0;
}

