#include <stdio.h>

int main(void)
{
    int score;

    printf("점수를 입력하시오:");
    scanf("%d", &score);

    if(score >= 80)
    {
        if(score >= 90)
            printf("A학접입니다\n");
        else printf("B학접입니다.\n");
    }
    else printf("A학접이나 B학접은 아닙니다.\n");
    
    return 0;
}