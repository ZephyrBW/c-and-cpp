// 描述：
// 定义一维数组a={1,3,5,7,9}，定义指针指向数组，并用四种方法输出一维数组元素。
// 输出用例：
// 数组名当数组名：1 3 5 7 9
// 数组名当指针：1 3 5 7 9
// 指针当数组名：1 3 5 7 9
// 指针当指针：1 3 5 7 9

#include<stdio.h>
int main(){
	int a[5]={1,3,5,7,9};
	printf("数组名当数组名：");
	for(int i=0;i<5;i++){
		printf("%d ",a[i]);
	}
	printf("\n数组名当指针：");
	for(int i=0;i<5;i++){
		printf("%d ",*(a+i));
	}
	int *p=a;
	printf("\n指针当数组名：");
	for(int i=0;i<5;i++){
		printf("%d ",p[i]);
	}
	printf("\n指针当指针：");
	for(int i=0;i<5;i++){
		printf("%d ",*(p+i));
	}
}