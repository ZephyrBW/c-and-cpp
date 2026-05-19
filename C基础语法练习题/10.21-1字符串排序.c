// 描述：
// 从键盘上任意输入 5个字符串，将它们按字母顺序从大到小排序，然后输出。
// 输入用例：
// Wish you happy every day!
// 输出用例：
// Wish
// day!
// every
// happy
// you

#include <stdio.h>
#include <string.h>
int main() {
    char strs[5][50];
    for (int i=0;i<5;i++) {
        scanf("%s",strs[i]);
    }
    for (int i=0;i<4;i++) {
        for (int j=0;j<4-i;j++) {
            int num=strcmp(strs[j], strs[j+1]);
            if (num>0) {
                char temp[50];
                strcpy(temp, strs[j]);
                strcpy(strs[j], strs[j+1]);
                strcpy(strs[j+1], temp);
            }
        }
    }
    for (int i=0; i<5;i++) {
        printf("%s\n", strs[i]);
    }
    return 0;
}

