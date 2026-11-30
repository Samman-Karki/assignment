#include <stdio.h>

int main(){
    int a;
    printf("enter a year: ");
    scanf("%d", &a);

    printf("the last two digits = %d", a % 100);

    return 0;
   
}