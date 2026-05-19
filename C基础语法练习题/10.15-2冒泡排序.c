//描述：
//定义数组，元素个数为5，具体元素由键盘输入得到，按由大到小输出。
//输入用例：
//1 2 6 5 3
//输出用例：
//排序后：6 5 3 2 1

#include<stdio.h>
const int n=5;
int main(){
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] < a[j + 1]) {
                int t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
        }
    }
    printf("排序后：");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}
