// 描述：
// 使用二维字符数组，输入5个学生的姓，之后采用冒泡排序对姓名进行排序，再输出，以空格进行分隔

#include<stdio.h>
#include<string.h>

void mysort(char names[][20]){
	for(int i=0;i<5-1;i++){
		for(int j=0;j<5-1-i;j++){
			if(strcmp(names[j],names[j+1])>0){
				char t[20];
				strcpy(t,names[j]);
				strcpy(names[j],names[j+1]);
				strcpy(names[j+1],t);
			}
		}
	}
}
int main(){
	char names[5][20];
	for(int i=0;i<5;i++){
		scanf("%s",names[i]);
	}
	mysort(names);
	for(int i=0;i<5;i++){
		printf("%s ",names[i]);
	}
}