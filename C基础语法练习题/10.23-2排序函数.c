// 描述：
// 编写函数：对n个元素进行升序排序
// 主函数调用排序函数，实现对两个数组{5,1,3,4,2}，{8,9,10,3,6,11}的排序。
// 输出用例：
// 排序后：1 2 3 4 5
// 排序后：3 6 8 9 10 11

#include <stdio.h>

void fn(int x[],int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n-1-i; j++) {
            if (x[j] > x[j+1]) {
                int t = x[j];
                x[j] = x[j+1];
                x[j+1] = t;
            }
        }
    }
}

int main() {
    int a[]={5,1,3,4,2},b[]={8,9,10,3,6,11};
    int la=sizeof(a)/sizeof(a[0]),lb=sizeof(b)/sizeof(b[0]);
    fn(a,la);fn(b,lb);
    printf("排序后：");
    for (int i = 0; i < la; i++) {
        printf("%d ",a[i]);
    }
    printf("\n排序后：");
    for (int i = 0; i < lb; i++) {
        printf("%d ",b[i]);
    }
    return 0;
}
