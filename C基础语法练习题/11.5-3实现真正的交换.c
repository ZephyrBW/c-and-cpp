// 描述：
// 编写函数实现两个数的交换，函数原型如下：
// void myswap(int *p1,int *p2);
// 主函数调用该函数，并输出交换后的结果（注意是在主函数里输出）
// 输入用例：
// 3 8
// 输出用例：
// 原来：3 8
// 交换后：8 3

#include<stdio.h>

void myswap(int *p1,int *p2){
	int t=*p1;
	*p1=*p2;
	*p2=t;
}

int main(){
	int num1,num2;
	scanf("%d %d",&num1,&num2);
	printf("原来：%d %d",num1,num2);
	myswap(&num1,&num2);
	printf("\n交换后：%d %d",num1,num2);
}