// 描述：
// 定义int、double、char三种类型的变量，通过键盘输入赋值。再分别用指针指向它们，再通过指针输出它们的值。
// 输入用例：
// 3 3.14 a
// 输出用例：
// 3
// 3.14
// a

#include<stdio.h>
int main(){
	int a;
	double b;
	char c;
	scanf("%d %lf %c",&a,&b,&c);
	int *aa=&a;
	double *bb=&b;
	char *cc=&c;
	printf("%d\n%.2f\n%c",*aa,*bb,*cc);
}