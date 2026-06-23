#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    
    int user, com;

    srand(time(NULL)); // 랜덤 초기화

    printf("1:가위 2:바위 3:보 중 하나를 선택하시오: ");
    scanf("%d", &user);

    com = rand() % 3 + 1;

    if(com == 1){
        printf("컴퓨터는 가위를 냈습니다\n");
        if(user == 1){
            printf("비김");
        }
        if(user == 2){
            printf("사용자 승");
        }
        if(user == 3){
            printf("컴퓨터 승");
        }
    }
    else if (com == 2){
        printf("컴퓨터는 바위를 냈습니다\n");
        if(user == 1){
            printf("컴퓨터 승");
        }
        if(user == 2){
            printf("비김");
        }
        if(user == 3){
            printf("사용자 승");
        }
    }
    else if(com == 3){
        printf("컴퓨터는 보를 냈습니다\n");
        if(user == 1){
            printf("사용자 승");
        }
        if(user == 2){
            printf("컴퓨터 승");
        }
        if(user == 3){
            printf("비김");
        }
    }

    return 0;
}