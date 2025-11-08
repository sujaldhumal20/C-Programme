#include <stdio.h>
int main() {
    float t;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &t);
    if(t < 0) {
        printf("It's freezing!\n");
    } else if(t < 20) {
        printf("It's cold.\n");
    } else if(t < 30) {
        printf("It's warm.\n");
    } else {
        printf("It's hot!\n");
    }
    return 0;
}
