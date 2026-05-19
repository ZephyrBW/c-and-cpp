//描述：
//键盘输入三角形的行数，每行由数字构成。
//如下： 5
//    1
//   121
//  12321
// 1234321
//123454321

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n-i; j++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("%d",j);
        }
        for (int j = i-1; j >0; j--) {
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}
