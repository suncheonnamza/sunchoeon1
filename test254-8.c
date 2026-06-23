#include <stdio.h>

int main(void){
    
    int time, age;
    printf("현재시간과 나이를 입력하시오(시간, 나이):\n");
    scanf("%d %d", &time, &age);
    if(time <= 17){
        if((age>=3 && age <=12) || age >=65){
            printf("가격은 25000원입니다\n");
        }
        else
            printf("각격은 34000원입니다.\n");
    }
    else
    printf("가격은 10000원입니다.\n");
}