// 描述：
// 输入一个三位数，将三位数反向输出。
// 样例输入：100
// 样例输出：001

#include <stdio.h>

int main() {
    // char num[3];
    // for (int i=0;i<3;i++) {
    //     scanf("%c",&num[i]);
    // }
    // for (int i=2;i>=0;i--) {
    //     printf("%c",num[i]);
    // }

    int a,ge,shi,bai;
    scanf("%d",&a);
    ge=a%10;
    shi=(a/10)%10;
    bai=a/100;
    printf("%d%d%d",ge,shi,bai);
    return 0;
}
