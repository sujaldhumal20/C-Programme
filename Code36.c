#include<stdio.h>
void main(){
    int num;
    int i=1,j=0,k=0;
    
    do{
        if(i%2==0){
            j+=i;
            i++;
        }
        else{
            k+=i;
            i++;
        }

    }while(i!=101);
    printf("%d is sum of even\n",j);
    printf("%d is sum of odd",k);
}