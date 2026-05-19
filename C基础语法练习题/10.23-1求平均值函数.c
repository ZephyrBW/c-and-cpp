// 描述：
// 编写函数：对n个元素求平均值
// 键盘输入5个数，存到数组里，调用函数，输出平均值
// 注意：一定要编写函数实现，否则一分没有！！！
// 输入用例：
// 5 6 10 2 3
// 输出用例：
// 5.20

#include <stdio.h>
const int n=5;

float average(int a[],int n) {
    float sum=0;
    for (int i=0;i<n;i++) {
        sum+=a[i];
    }
    return sum/n;
}

int main() {
    // int n;scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }
    printf("%.2f",average(a,n));
    return 0;
}
