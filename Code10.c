#include<stdio.h>
int main() {
    char ch;
    printf("Enter any character: ");
    scanf("%c", &ch);
    if ((ch>= 'a' && ch<= 'z')){
        printf("It's a Lowercase alphabet");
    }else if(ch>= 'A' && ch<= 'Z'){
        printf("It's a Uppercase alphabet ");
    }
    else{
        printf("It's nither uppercase nor lowercase ");
    }
    return 0 ;
}