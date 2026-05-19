// 描述：
// 编写函数，输出一个整数序列中与指定数字相同的数的个数。主函数通过键盘输入三行值，第一行输入整数序列的长度N，第二行输入N个整数，以空格分开，第三行输入要指定的整数m。调用函数，输出N个数中与m相同的数的个数。
// 输入样例：
// 3
// 2 3 2
// 2
// 输出样例：
// 2

#include<stdio.h>
int countSame(int *p, int n, int m) {
    int cnt = 0;
    for(int i = 0; i < n; i++) {
        if(*(p + i) == m) {
            cnt++;
        }
    }
    return cnt;
}
int main(){
    int n;scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int m;scanf("%d",&m);
    printf("%d", countSame(a, n, m));
}