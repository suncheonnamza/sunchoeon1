#include <stdio.h>

void print_stars(int n)
{
    for(int i = 0; i < n; i++){
        printf("*");
    }
        printf("\n");
}

int main(void)
{
    int n = 10;
    for(int a = 0; a < 6; a++){
    printf("%d", a);
    print_stars(n);}
    return 0;
}