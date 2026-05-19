// 描述：
// 编写选择排序函数，实现10个元素从小到大排序，主函数调用，并输出排序结果。
// 提示：数组作为形参时，能实现值的双向传递，因此可以在主函数里使用printf函数输出。
// 排序函数声明参考 void xuanze(int a[],int n)，其中a[]为要排序的数组，n为数组里的元素个数。
// 主函数调用时直接给数组名和大小即可。

#include <stdio.h>

void xuanze(int a[],int n) {
    for(int i=0;i<n;i++) {
        for(int j=i+1;j<n;j++) {
            if(a[i]>a[j]) {
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
}

int main() {
    int a[10];
    for(int i=0;i<10;i++) {
        scanf("%d",&a[i]);
    }
    xuanze(a,10);
    for(int i=0;i<10;i++) {
        printf("%d ",a[i]);
    }
    return 0;
}
