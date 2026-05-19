// 描述：
// 定义student结构体，包含学号和成绩两个成员。编写函数求数组元素的平均值。主函数定义5个学生，键盘输入学生的学号和成绩，调用平均值函数，输出平均成绩，再输出高于平均成绩的学生学号和成绩。
// 输入样例：
// 1 100
// 2 90
// 3 60
// 4 50
// 5 70
// 输出样例：
// 74.00
// 1 100
// 2 90

#include<stdio.h>

struct student {
    int id;
    int score;
};

double getAverage(struct student *p, int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += (p + i)->score;
    }
    return (double)sum / n;
}

int main() {
    struct student s[5];
    for(int i = 0; i < 5; i++) {
        scanf("%d%d", &s[i].id, &s[i].score);
    }
    double avg = getAverage(s, 5);
    printf("%.2f\n", avg);
    for(int i = 0; i < 5; i++) {
        if(s[i].score > avg) {
            printf("%d %d\n", s[i].id, s[i].score);
        }
    }
}