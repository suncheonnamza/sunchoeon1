#include <stdio.h>

void print_stars()
{
    for (int i = 0; i<6; i++){
        for (int j = 0; j<10; j++)
        printf("*");
        printf("\n");
    }
}
int main(void)
{
    print_stars();

    return 0;
}   