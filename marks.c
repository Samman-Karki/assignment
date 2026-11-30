#include <stdio.h>
int main(){
    int i;
    printf("enter marks : ");
    scanf("%d",&i);
    if(i>80){
        printf("%d is distinction", i);
    }
    else if (i>60) {
        printf("%d is first division", i);
    }
    else if (i>40){
        printf("%d is pass", i);
    }
    else{
        printf("%d is fail", i);
    }
    return 0;
 
}
