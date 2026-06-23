#include <stdio.h>
int main(void)
{
    double radious;
    double range;
    
    printf("원의 반지름을 입력하시오:");
    scanf("%lf", &radious);

    range= radious*radious*3.14;

    printf("원의 넓이: %lf\n", range);
return 0;

}