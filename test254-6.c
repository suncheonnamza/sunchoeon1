#include <stdio.h>

int main(){
    
    char ch;
    
    printf("문자를 입력하시오");
    ch = getchar();

    if(ch ==  'a'||ch == 'e' || ch== 'i' || ch== 'o' || ch == 'u'){
        printf("모음입니다");
    }
    else {
        printf("자음입니다");
    }
}