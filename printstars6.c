#include <stdio.h>

int main(){
    int x,y,z;

    for(x=4;x>0;x--){
        for(y=0;y<4-x;y++){
            printf(" ");   // 공백
        }
        for(z=0;z<x;z++){
            printf("*");   // 별
        }
        printf("\n");
    }
    return 0;
}