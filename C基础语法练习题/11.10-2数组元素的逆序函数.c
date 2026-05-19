// 描述：
// 数组元素的逆序函数，要求形参为指针变量名。函数原型为： void inv(int *p,int n);函数内部调用void myswap(int *p1,int *p2)函数实现交换。另编写数组元素的输出函数 void myshow(int *p,int n)。主函数通过键盘输入10个数，输出逆序前的数组和逆序后的数组。
// 输入样例：
// 1 2 3 4 5 6 7 8 9 10
// 输出样例：
// 逆序前：1 2 3 4 5 6 7 8 9 10
// 逆序后：10 9 8 7 6 5 4 3 2 1

#include<stdio.h>

void myswap(int *p1,int *p2){
    *p1^=*p2^=*p1^=*p2;
}

void inv(int *p,int n){
    for(int i=0,j=n-1;i<j;i++,j--){
        myswap(p+i,p+j);
    }
}

void myshow(int *p,int n){
    for(int i=0;i<n;i++){
        printf("%d ",*(p+i));
    }
}

void main(){
    const int n=10;
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("逆序前：");
    myshow(a,n);
    inv(a,n);
    printf("\n逆序后：");
    myshow(a,n);
}