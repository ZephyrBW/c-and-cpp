// 描述：
// 定义结构体类型，包含课程名称和成绩，成绩三选一（等级制成绩，通过不通过，百分制成绩）。编写show函数，实现给定结构体变量的输出。主函数键入3个课程名称及对应的成绩，调用show函数输出。
// 输入样例：
// English B
// Calculus PASS
// CProgramming 85
// 输出样例：
// English:B
// Calculus:PASS
// CProgramming:85

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

union Score {
    char grade[10];
    char pass[10];
    int percent;
};

struct Course {
    char name[30];
    int type;
    union Score score;
};

void show(struct Course c) {
    printf("%s:", c.name);
    if(c.type == 1) {
        printf("%s\n", c.score.grade);
    } else if(c.type == 2) {
        printf("%s\n", c.score.pass);
    } else {
        printf("%d\n", c.score.percent);
    }
}

int main() {
    struct Course courses[3];
    char temp[20];
    for(int i = 0; i < 3; i++) {
        scanf("%s", courses[i].name);
        scanf("%s", temp);
        if(temp[0] >= '0' && temp[0] <= '9') {
            courses[i].type = 3;
            courses[i].score.percent = atoi(temp);
        } else if(strcmp(temp, "PASS") == 0 || strcmp(temp, "FAIL") == 0) {
            courses[i].type = 2;
            strcpy(courses[i].score.pass, temp);
        } else {
            courses[i].type = 1;
            strcpy(courses[i].score.grade, temp);
        }
    }
    for(int i = 0; i < 3; i++) {
        show(courses[i]);
    }
}