#include<stdio.h>
int main() {
        int num,j=0;
        printf("Enter how many no. do you want :");
        scanf("%d",&num);
        int arr[num];
        int i;
        for(i = 0; i<num; i++) {
                printf("Enter your %d array : ",i+1);
                scanf("%d",&arr[i]);
                j+=arr[i];
        }
        printf("Average of array is %d ",(j/num));
        return 0;
} 