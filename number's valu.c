#include <stdio.h>

int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);

    n+=10;  
    n*=2;
    n-=5;

    printf("%d is the final value", n);
    return 0;
}