#include<stdio.h>
void main(){
    int num;
    int i=1 ,j=10;
    printf("Number from 1 to 10 is \n");
    printf("Number from 10 to 1 is \n");
    do{
        printf("%d %d\n",i,j);
        i++;
        j--;
    }
    while(i<11);
    
}