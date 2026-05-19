// 描述：
// 不使用strcpy函数，但是仍然完成字符串的复制。
// 从键盘输入两个字符串，将第2个字符串赋值给第1个字符串，并输出第一个字符串。
// 注意，一定是改变第1个字符串，输出的是第1个字符串。

#include<stdio.h>
//#define N 100005
const int N = 1e5+5;

int main(){
	int i;
	char a[N],b[N];
	scanf("%s%s", a, b);
	for(i = 0; b[i] != '\0'; i++){
		a[i] = b[i];
	}
	a[i] = '\0';
	printf("%s", a);
	return 0;
}