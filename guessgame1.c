#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    int guessed = 0;
    int num;
    int youguessed;
    srand(time(0));
    num = rand() % 100 +1;
    // printf("Random number = %d",num);
    do{
        printf("guess the number\n");
        scanf("%d",&youguessed);
        if(youguessed>num){
            printf("lower number please\n");
        }else if(youguessed<num){
            printf("higher number please\n");
        }
        guessed++;
    }while(num != youguessed);
    printf("you guessed the number in %d gusses\n",guessed);
    return 0;
}
