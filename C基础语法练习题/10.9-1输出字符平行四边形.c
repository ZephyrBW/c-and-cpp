// 题目：20输出平行四边形
// 描述：
// 键盘输入行数n，和每行的星星数x，输出平行四边形。例如：
// 输入 4 3
// 输出
//    ***
//   ***
//  ***
// ***

#include<stdio.h>
int main(){
    int n,x;
    scanf("%d %d",&n,&x);
    for(int i=0;i<n;i++){
        for(int j=n-i;j>0;j--){
            printf(" ");
        }
        for(int k=0;k<x;k++){
            printf("*");
        }
        printf("\n");
    }
}
