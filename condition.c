#include <stdio.h>
int main(void)
{
    int x;
    int y;

    printf("정수2개:");
    scanf("%d %d", &x, &y);
    
    printf("큰 수: %d \n", (x>y) ? x:y);
    printf("작은 수: %d\n", (x<y)?x:y);

    return 0;

}