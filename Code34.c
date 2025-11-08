#include<stdio.h>
void main(){
    int num;
    int i=1,j=0 ;
    
    do{
        printf("Enter your no. %d : ",i);
        scanf("%d",&num);
        j+=num;
        i++;

    }
    while(num!=0);
    printf("%d is sum of total no.",j);
}
