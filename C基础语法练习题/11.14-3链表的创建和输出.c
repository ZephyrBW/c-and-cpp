// 描述：
// 定义一个结构体类型，包含字符串姓名和整型成绩，以及指向下一个节点的指针。编写创建链表函数（输入-1时停止创建）和输出节点函数。主函数调用两个函数。
// 样例输入：
// xiaobing 89
// xiaoai 64
// xiaoming 77
// xiaolei 92
// -1
// 样例输出：
// xiaobing的成绩为：89
// xiaoai的成绩为：64
// xiaoming的成绩为：77
// xiaolei的成绩为：92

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

void printList(struct Node *head) {
    struct Node *p = head;
    while(p != NULL) {
        printf("%s的成绩为：%d\n", p->name, p->score);
        p = p->next;
    }
}

int main() {
    struct Node *head = createList();
    printList(head);
}