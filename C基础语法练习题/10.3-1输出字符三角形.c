// 描述：
// 给定一个字符，用它构造一个底边长5个字符，高3个字符的等腰字符三角形。
// 样例输入：*
// 样例输出：
//   *
//  ***
// *****


#include <stdio.h>

int main() {
    char ch;
    scanf("%c",&ch);
    for(int i=1;i<=3;i++) {
        for(int j=1;j<=(3-i);j++) {
            printf(" ");
        }
        for (int k=1;k<=(2*i-1);k++) {
            printf("%c",ch);
        }
        printf("\n");
    }
    return 0;
} 
