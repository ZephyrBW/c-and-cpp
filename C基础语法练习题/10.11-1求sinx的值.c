//描述：
//利用下面级数求正弦函数的值（要求算到最后一项的绝对值小于10^-8 为止）.
//X-X^3/3!+X^5/5!-X^7/7!··· 
//输入用例：30
//输出用例：sin(30)=0.499445

#include <stdio.h>
#include <math.h>

int main() {
    int jiaodu, n = 1, flag = 1;
    double x, sum = 0.0, xiang;
    scanf("%d", &jiaodu);
    x = jiaodu / 180.0 * 3.14;
    xiang = x;
    sum = xiang;
    while (fabs(xiang) >= 1e-8) {
        double fenzi = 1.0, fenmu = 1.0;
        for (int i = 1; i <= 2*n+1; i++) {
            fenzi *= x;
            fenmu *= i;
        }
        flag = -flag;
        xiang = fenzi / fenmu * flag;
        sum += xiang;
        n++;
    }
    printf("%f", sum);
    return 0;
}
