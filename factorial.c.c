#include <stdio.h>

int factorial(int n){
    printf("factorial(%d)",n);

    if (n<=1) return 1;
    else return n * factorial(n-1);
}

int main(){
    int n;
    printf("정수를 입력하시오");
    scanf("%d",&n);
    printf("%d!는 $d입니다.", n, factorial(n));
    return 0;
}