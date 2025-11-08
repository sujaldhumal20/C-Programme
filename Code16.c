#include<stdio.h>         
int main(){        
    char ch;        
    printf("Enter the character:\n");         
    scanf("%c",&ch);        
    printf("Original character is:%c\n",ch);
    printf("Previous character is:%c\n",ch-1);        
    printf("Next character is:%c\n",ch+1);         
    return 0; 
} 
