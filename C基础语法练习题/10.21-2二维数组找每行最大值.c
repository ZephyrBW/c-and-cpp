// 描述：
// 在二维数组a[][4]={5, 13, 78, 56, 2, 33, 11, 118, 9, 55, 65, 83}中选出各行最大的元素组成一个一维数组 b，
// 同时将数组 a 中最大元素找出来，最后输出数组 b 的元素以及找出的数组 a 中最大元素。
// 输出用例：
// b数组：78 118 83
// max=118

#include <stdio.h>

int main() {
    int a[][4] = {{5, 13, 78, 56}, 
                  {2, 33, 11, 118}, 
                  {9, 55, 65, 83}};
    
    int r = sizeof(a) / sizeof(a[0]);
    int b[r];
    int m = a[0][0];
    
    for (int i = 0; i < r; i++) {
        int t = a[i][0];
        
        for (int j = 1; j < 4; j++) {
            if (a[i][j] > t) {
                t = a[i][j];
            }
            if (a[i][j] > m) {
                m = a[i][j];
            }
        }
        
        b[i] = t;
    }
    
    printf("b数组：");
    for (int i = 0; i < r; i++) {
        printf("%d", b[i]);
		if(i<r-1){printf(" ");}
    }
    printf("\n");
    
    printf("max=%d\n", m);
    
    return 0;
}
