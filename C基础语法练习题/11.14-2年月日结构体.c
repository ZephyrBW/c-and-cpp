// 描述：
// 编写C语言程序，要求定义一个结构体变量（包括年月日），计算某一个日期在本年中是第几天，注意闰年的问题。
// 样例输入：
// 2005 6 28
// 样例输出：
// 日期2005-06-28在该年中是第179天

#include<stdio.h>

struct Date {
    int year;
    int month;
    int day;
};

int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int getDayOfYear(struct Date d) {
    int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if(isLeapYear(d.year)) {
        days[2] = 29;
    }
    int sum = 0;
    for(int i = 1; i < d.month; i++) {
        sum += days[i];
    }
    sum += d.day;
    return sum;
}

int main() {
    struct Date d;
    scanf("%d%d%d", &d.year, &d.month, &d.day);
    int dayOfYear = getDayOfYear(d);
    printf("日期%d-%02d-%02d在该年中是第%d天\n", d.year, d.month, d.day, dayOfYear);
}