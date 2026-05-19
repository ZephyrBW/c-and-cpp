// 描述：
// 编写函数：对n个元素进行升序排序 void paixu(int *p,int n)
// 主函数调用排序函数，实现对两个数组{5,1,3,4,2}，{8,9,10,3,6,11}的排序。
// 输出用例：
// 排序后：1 2 3 4 5 
// 排序后：3 6 8 9 10 11

#include<stdio.h>
void paixu(int *p,int n){
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(*(p+i)>*(p+j)){
				*(p+i)^=*(p+j)^=*(p+i)^=*(p+j);
			}
		}
	}
}

int main(){
	int a[5]={5,1,3,4,2},b[6]={8,9,10,3,6,11};
	paixu(a,5);
	paixu(b,6);
	printf("排序后：");
	for(int i=0;i<5;i++)printf("%d ",a[i]);
	printf("\n排序后：");
	for(int i=0;i<6;i++)printf("%d ",b[i]);
}