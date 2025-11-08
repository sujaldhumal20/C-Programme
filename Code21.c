#include<stdio.h> 
int main() {
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    if (age<18) {
        printf("You are not elligible to drive\n");
    }
    else{
        printf("You are elligible to drive\n");
    }
    return 0;
}