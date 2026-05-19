// 描述：
// 将100元人民币兑换成10元、5元、1元的人民币，且零钱不得多于20张，共有多少种不同的兑换方法，且分别是怎么兑换，提示最后多一个空行哈。

#include<stdio.h>
int main(){
    int cnt=0;
    printf("\t10元\t5元\t1元\n");
    for(int x=0;x<=10;x++){
        for(int y=0;y<=20;y++){
            for(int z=0;z<=20-x-y;z++){
                if((x+y+z<=20)&&(10*x+5*y+z==100)){
                    cnt++;
                    printf("第%d种：%d\t%d\t%d\n",cnt,x,y,z);
                }
            }
        }
    }

}
