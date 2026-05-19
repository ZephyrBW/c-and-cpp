//  描述：
// 如果一个数恰好等于它的真因子之和，则称该数为“完美数”，例如6的真因子为1，2，3，其和等于6，那么6就是完美数。
// 请输入1-10000内所有的完美数，并存到数组a中，a的大小为10就够用，再输出所有的完美数，以空格分隔。

#include <stdio.h>

int main() {
    int index=0,a[10];
    for (int i = 2; i <= 10000; i++) {
        int sum = 0;
        for (int j = 1; j*j <= i; j++) {
            if (i%j == 0) {
                if (j == 1) {
                    sum += j;
                }
                else if (j == i / j) {
                    sum += j;
                }
                else {
                    sum += j + i / j;
                }
            }
        }
        if (sum == i) {
            a[index] = i;
            index++;
        }
    }
    for (int i=0; i < index; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}

