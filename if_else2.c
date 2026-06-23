#include <stdio.h>

int main(void){
    int n, d, result;

    printf("분모와 분자를 입력하시오:");
    scanf("%d %d", &n, &d);
    
    if(d==0){
        printf("0으로 나눌수 없습니다.");
    }
    else{
        result = n/d;
        printf("결과값은 %d입니다.\n", result);
    }
    return 0;
}