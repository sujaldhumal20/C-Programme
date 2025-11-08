#include<stdio.h>
int main() {
    float deg,temp;
    printf("Enter temperature in Degree Celsesius: ");
    scanf("%f", &deg);
    printf("Temperature in Farhenheit: %.1f\n", temp=((deg*1.8)+32));
    return 0;
}