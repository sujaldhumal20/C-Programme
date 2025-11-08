#include<stdio.h>
int main() {
    int arr[2], arr1[2], arr2[2],arr3[2],arr4[2],arr5[2];
    int i;
    for(i = 0; i < 2; i++) {
        printf("Enter element %d of first array: ", i + 1);
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < 2; i++) {
        printf("Enter element %d of second array: ", i + 1);
        scanf("%d", &arr1[i]);
        arr2[i] = arr[i] - arr1[i];
        arr3[i] = arr[i] * arr1[i];
        arr4[i] = arr[i] + arr1[i];
        arr5[i] = arr[i] / arr1[i];
    }
    printf("Sum of arrays:\n");
    for(i = 0; i < 2; i++) {
        printf("%d - %d = %d\n", arr[i], arr1[i], arr2[i]);
        printf("%d * %d = %d\n", arr[i], arr1[i], arr3[i]);
        printf("%d + %d = %d\n", arr[i], arr1[i], arr4[i]);
        printf("%d / %d = %d\n", arr[i], arr1[i], arr5[i]);
    }
    return 0;
}
