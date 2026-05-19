// 描述：
// 编写自定义int mystrcmp(char s1[],char s2[]);
// 实现功能，比较两个字符串对应字符的ASCII码值，
// 如果s1大于s2，则返回1，小于则返回-1，相等则返回0。
// 主函数里键盘输入两个字符串，调用函数，输出比较的结果(1或-1或0)。

#include<stdio.h>
const int N = 1e5+5;

int mystrcmp(char s1[], char s2[]) {
	int i = 0;
	while (s1[i] != '\0' && s2[i] != '\0'){
		if (s1[i] > s2[i]) {
			return 1;
		} else if (s1 < s2) {
			return -1;
		}
		i++;
	}
	if (s1[i] != '\0') {
		return 1;
	} else if (s2[i] != '\0') {
		return -1;
	}
	return 0;
}

int main(){
	char a[N],b[N];
	scanf("%s%s", a, b);
	printf("%d", mystrcmp(a, b));
	return 0;
}