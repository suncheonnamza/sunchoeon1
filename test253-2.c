#include <stdio.h>

int main(){
    
    int x,y,z;
    
    printf("정수 3개를 입력하시오");
    scanf("%d %d %d",&x,&y,&z);
    
    if(x<y&&x<z){
        printf("%d가 가장 작은 값입니다",x);
    }
    else if(y<x&&y<z){
        printf("%d가 가장 작은값입니다",y);
    }
    else 
       printf("%d가 가장 작은 값입니다",z);
}