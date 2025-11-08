#include <stdio.h>

void main() {
    float m[5], t=0;
    int i;
    
    for(int i=1;i<=5;i++){
        printf("Enter subject %d :",i);
        scanf("%f",&m[i-1]);
    }
    
    for(int i=0;i<5;i++){
        t+=m[i];
    }
    
    printf("Total Marks = %.2f",t);


}