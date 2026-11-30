#include <stdio.h>

int main(){
    int a;
    printf("enter a number: ");
    scanf("%d", &a);

    if(a % 2 == 0 && a % 3 == 0){
        printf("%d is divisible by both 2 and 3", a);
    }

    else if(a % 2 == 0){
        printf("%d is only divisible by 2 ", a);
    }

    else if(a % 3 == 0){
        printf("%d is only divisible by 3", a);
    }
    else{
        printf("%d is not divisible by both 2 and 3", a);
    }

    return 0;
}