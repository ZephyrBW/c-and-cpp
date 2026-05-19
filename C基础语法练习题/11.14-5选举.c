// 描述：
// 编写程序模拟选举过程。假设四位候选人为zhang、wang、li、zhao，代号分别为1、2、3、4.选举人直接键入候选人代码，1~4之外的整数视为弃权，-1为结束标志。打印各位候选人的得票，以及当选者（得票数超过票数一半及以上，包括弃票）名单。要求使用结构体类型。
// 输入样例：
// 1
// 2
// 1
// 3
// 5
// 4
// 2
// 2
// -1
// 输出样例：
// zhang 2票
// wang 3票
// li 1票
// zhao 1票
// 当选者：无
// 输入样例：
// 1
// 1
// 2
// 3
// 1
// 1
// -1
// 输出样例：
// zhang 4票
// wang 1票
// li 1票
// zhao 0票
// 当选者：zhang

#include<stdio.h>

struct Candidate {
    char name[20];
    int votes;
};

int main() {
    struct Candidate candidates[4] = {{"zhang", 0}, {"wang", 0}, {"li", 0}, {"zhao", 0}};
    int totalVotes = 0;
    int code;
    while(1) {
        scanf("%d", &code);
        if(code == -1) {
            break;
        }
        totalVotes++;
        if(code >= 1 && code <= 4) {
            candidates[code - 1].votes++;
        }
    }
    for(int i = 0; i < 4; i++) {
        printf("%s %d票\n", candidates[i].name, candidates[i].votes);
    }
    printf("当选者：");
    int hasWinner = 0;
    for(int i = 0; i < 4; i++) {
        if(candidates[i].votes >= (totalVotes + 1) / 2) {
            if(hasWinner) {
                printf(" ");
            }
            printf("%s", candidates[i].name);
            hasWinner = 1;
        }
    }
    if(!hasWinner) {
        printf("无");
    }
    printf("\n");
}