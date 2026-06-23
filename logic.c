#include <stdio.h>
int main(void) 
{
    int x, y;
    printf("정수2개를 입력하시오:");
    scanf("%d %d", &x, &y);
    
    printf("%d && %d의 값: %d\n", x, y, x&&y);
    printf("%d || %d의 값: %d\n", x, y, x||y);
    printf("!%d의 값: %d\n", x, !x);

    return 0;
}