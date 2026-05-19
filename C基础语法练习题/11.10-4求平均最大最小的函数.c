// 描述：
// 编写函数求若干数的平均值、最大值、最小值。函数原型为：double fun(int *p,int n,int *pmax,int *pmin);主函数输入10个整数，调用函数，输出前5个数的平均值、最大值和最小值，换行输出后5个数的平均值、最大值和最小值。注意，尽量使用指针。
// 输入样例：
// 1 2 3 4 5 6 7 8 9 10
// 输出样例：
// 前5个元素的平均值=3.000000,最大值=5,最小值=1
// 后5个元素的平均值=8.000000,最大值=10,最小值=6

#include<stdio.h>

double fun(int *p, int n, int *pmax, int *pmin) {
    *pmax = *p;
    *pmin = *p;
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += *(p + i);
        if(*(p + i) > *pmax) {
            *pmax = *(p + i);
        }
        if(*(p + i) < *pmin) {
            *pmin = *(p + i);
        }
    }
    return (double)sum / n;
}

int main() {
    int a[10];
    for(int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }
    int max1, min1, max2, min2;
    double avg1 = fun(a, 5, &max1, &min1);
    double avg2 = fun(a + 5, 5, &max2, &min2);
    printf("前5个元素的平均值=%f,最大值=%d,最小值=%d\n", avg1, max1, min1);
    printf("后5个元素的平均值=%f,最大值=%d,最小值=%d\n", avg2, max2, min2);
}