//描述：
//使用选择排序，实现键盘输入10个整数，
//按从小到大进行排序，数字之间用空格分隔。

#include<stdio.h>
#define N 10
int main(){
    int a[N],i,j;
    for(i=0;i<N;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<N-1;i++){
        int min=i;
        for(j=i+1;j<N;j++){
            if(a[j]<a[min]){
                min=j;
            }
        }
        if(min!=i){
            int t=a[i];
            a[i]=a[min];
            a[min]=t;
        }
    }
    for(i=0;i<N;i++){
        printf("%d ",a[i]);
    }
}
