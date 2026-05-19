// 描述：
// 键盘输入团队的人数n，再输入n个人的年龄，计算输出团队的平均年龄，结果保留小数点后两位。
// 提示：需要考虑输入年两为负数的情况。如果没有负数，则正常输出。
// 输入样例1：
// 3
// 8 5 9
// 输出样例1：
// 平均年龄=7.33
// 输入样例2：
// 3
// 8 -5 -9
// 输出样例2：
// 2个年龄无效!
// 平均年龄=8.00

#include <stdio.h>

int main() {
    int n,sum=0,F=0,T=0;
    scanf("%d",&n);

    int arr[n];
    for (int i=0;i<n;i++) {
        scanf("%d",&arr[i]);


        if (arr[i]<0){F += 1;}
        else{
            sum += arr[i];
            T += 1;
        }
    }
    if (!F){printf("平均年龄=%.2lf",(double)sum/T);}
    else{printf("%d个年龄无效!\n平均年龄=%.2lf",F,(double)sum/T);}
    return 0;
}
