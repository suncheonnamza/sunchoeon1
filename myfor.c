#include <stdio.h>

int main(void)
{
    int i;
    for(i = 1; i <= 499; i++)
    {
        printf("%d\n", i);
        usleep(500000);
    }

    return 0;
}