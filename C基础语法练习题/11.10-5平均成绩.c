// 描述：
// 编写3个函数，第一个：double average(int *p,int n);用来计算n个元素的平均值。第2个：int count(int *p,int n,int *q,double av);用来统计高于av的人数，并将高于av的成绩放到q数组里。第3个：void display(int *p,int n);用来输出数组p里的n个元素。
// 主函数通过键盘输入10个整数，调用自定义函数，输出信息。
// 输入样例：
// 1 2 3 4 5 6 7 8 9 10
// 输出样例：
// 高于平均值5.50的人有5人
// 6 7 8 9 10

#include<stdio.h>

double average(int *p, int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += *(p + i);
    }
    return (double)sum / n;
}

int count(int *p, int n, int *q, double av) {
    int cnt = 0;
    for(int i = 0; i < n; i++) {
        if(*(p + i) > av) {
            *(q + cnt) = *(p + i);
            cnt++;
        }
    }
    return cnt;
}

void display(int *p, int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }
}

int main() {
    int a[10];
    for(int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }
    double av = average(a, 10);
    int q[10];
    int cnt = count(a, 10, q, av);
    printf("高于平均值%.2f的人有%d人\n", av, cnt);
    display(q, cnt);
}