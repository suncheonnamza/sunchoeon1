#include <stdio.h>

int main(){

    int i, j;

    for(i=1; i<=5; i++){
        for(j=0; j<5-i; j++){
            printf(" ");   // 공백
        }
        for(j=0; j<i; j++){
            printf("*");   // 별
        }
        printf("\n");
    }

    return 0;
}