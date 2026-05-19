// 描述：
// 输入学生个数n，在保证数据合法的前提下，利用循环输入n个学生的成绩，输出这些学生当中的最高和最低成绩，及其对应的序号。
// 输入样例：
// 5
// 67.5 88 59 36 97.5
// 输出样例
// 第5个同学分数最高，为97.5
// 第4个同学分数最低，为36.0

#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    float arr[n];
    for(int i=0;i<n;i++) {
        scanf("%f",&arr[i]);
    }

    float maxScore=arr[0];
    float minScore=arr[0];
    int maxID=1;
    int minID=1;


    for (int i=0;i<n;i++) {
        if (arr[i]>maxScore) {
            maxScore=arr[i];
            maxID=i+1;
        }
        if (arr[i]<minScore) {
            minScore=arr[i];
            minID=i+1;
        }
    }
    printf("第%d个同学分数最高，为%.1f\n",maxID,maxScore);
    printf("第%d个同学分数最低，为%.1f",minID,minScore);
}
