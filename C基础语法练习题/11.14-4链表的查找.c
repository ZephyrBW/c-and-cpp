// 描述：
// 定义一个结构体类型，包含字符串姓名和整型成绩，以及指向下一个节点的指针。编写创建链表函数（输入姓名-1时停止创建）、查找函数。查找函数给定姓名，查找对应的成绩并返回，主函数调用两个函数。
// 样例输入：
// xiaobing 100
// xiaohong 63
// xiaoai 78
// -1
// xiaobing
// 样例输出：
// xiaobing的成绩为100分
// 或者输出：
// xiaoguo的成绩不在链表中

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Node {
    char name[20];
    int score;
    struct Node *next;
};

struct Node* createList() {
    struct Node *head = NULL, *tail = NULL;
    char name[20];
    int score;
    while(1) {
        scanf("%s", name);
        if(strcmp(name, "-1") == 0) {
            break;
        }
        scanf("%d", &score);
        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
        strcpy(newNode->name, name);
        newNode->score = score;
        newNode->next = NULL;
        if(head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }
    return head;
}

int findScore(struct Node *head, char *name) {
    struct Node *p = head;
    while(p != NULL) {
        if(strcmp(p->name, name) == 0) {
            return p->score;
        }
        p = p->next;
    }
    return -1;
}

int main() {
    struct Node *head = createList();
    char searchName[20];
    scanf("%s", searchName);
    int score = findScore(head, searchName);
    if(score != -1) {
        printf("%s的成绩为%d分\n", searchName, score);
    } else {
        printf("%s的成绩不在链表中\n", searchName);
    }
}