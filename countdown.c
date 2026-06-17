
#include<stdio.h>
#include<windows.h>
#include <windows.h>
int main(){
    int n;
    int i;
    printf("enter number");
    scanf("%d",&n);
    for(i=n; i>=0 ; i--){
    printf(" Count down %d\n",i);
    Sleep(1000);
    }
    printf("blast off!");
    return 0;
   }
