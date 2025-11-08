#include<stdio.h>
void main(){
    int num;
    int i=1,j=0,k=0;
    
    do{
        printf("Enter your no. : ");
        scanf("%d",&num);
        if(num>=0){
            j+=num;
        }
        
    }while(num>=0);
    printf("%d is sum of total no.\n",j);

}