#include <stdio.h>

int main() {
    float marks[5];
    int i;
    
    for(int i=1;i<=5;i++){
        printf("Enter subject %d :",i);
        scanf("%f",&marks[i-1]);
    }

    return 0;
}15