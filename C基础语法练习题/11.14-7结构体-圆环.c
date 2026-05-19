// 描述：
// 1、编写struct Annulus，属性自己想。
// 2、编写函数，求圆环的面积。
// 3、编写函数，求圆环的周长。
// 4、主函数定义圆环变量，输入内外半径，调用函数，输出面积和周长，pi取3.14。
// 输入样例：
// 3 5
// 输出样例：
// 圆环的面积为：50.24
// 圆环的周长为：50.24

#include<stdio.h>

#define PI 3.14

struct Annulus {
    double innerRadius;
    double outerRadius;
};

double getArea(struct Annulus a) {
    return PI * (a.outerRadius * a.outerRadius - a.innerRadius * a.innerRadius);
}

double getPerimeter(struct Annulus a) {
    return 2 * PI * (a.outerRadius + a.innerRadius);
}

int main() {
    struct Annulus a;
    scanf("%lf%lf", &a.innerRadius, &a.outerRadius);
    printf("圆环的面积为：%.2f\n", getArea(a));
    printf("圆环的周长为：%.2f\n", getPerimeter(a));
}