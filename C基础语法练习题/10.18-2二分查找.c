//  描述：
// 根据课上讲的二分查找的思路，自学完成在已经排序的10个元素里{-6 2 10 11 26 47 52 56 63 92}找给定元素。
// 输入样例：
// 10
// 输出样例
// 10在第3位
// 输入样例：
// -2
// 输出样例
// 没找到

#include <stdio.h>

int main() {
    int a[]={-6, 2, 10, 11, 26, 47, 52, 56, 63, 92};
    int l=0,r=9,n,mid;
    scanf("%d",&n);
    while(l<=r) {
        mid=(l+r)/2;
        if(n<=a[mid]) {
            r=mid-1;
        }
        else {
            l=mid+1;
        }
    }
    if (n==a[l]){printf("%d在第%d位",n,l+1);}
    else{printf("没找到");}
    return 0;
}

