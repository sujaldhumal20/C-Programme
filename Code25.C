#include<stdio.h>
int main() {
    int num1, num2, num3;
    printf("Enter three angle :");
    scanf("%d %d %d", &num1, &num2, &num3);
    if ((num1+num2+num3)==180){
        printf("It's an valid triangle");
    }else{
    printf("Invalid triangle");
    }
    return 0;
}