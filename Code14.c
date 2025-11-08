#include <stdio.h>

void main() {
    float m[5], t=0,per;
    int i;
    
    for(int i=1;i<=5;i++){
        printf("Enter subject %d :",i);
        scanf("%f",&m[i-1]);
    }
    
    for(int i=0;i<5;i++){
        t+=m[i];
    }
    
    per= (t/500) * 100;
    
    if(per>75){
        printf("Result =  Distinction");
    }else if(per<=75 && per>=60){
            printf("Result = First Grade");
    }else if(per<60 && per>=50){
            printf("Result = Second Grade");
    }else if(per<50 && per>=40){
            printf("Result = Third Grade");
    }else{
            printf("Result = Fail");
    }
    
}