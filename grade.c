#include <stdio.h>

int main(void){
    int score;

    printf("성적을 입력하시오:");
    scanf("%d", &score);

    if(score>=90){
        printf("학점 a\n");
    }
    else if(score>=80){
        printf("학점 b\n");
    }
    else if(score>=70){
        printf("학점 c\n");
    }
    else if(score>=60){
        printf("학점 d\n");
    }
    else{
        printf("학점 f\n");
    }

    return 0;
}