#include <stdio.h>

int main() {
    int choice;
    do {
        printf("\n--- MENU ---\n");
        printf("1. Square of numbers\n");
        printf("2. Reverse numbers\n");
        printf("3. Check Positive/Negative and Even/Odd\n");
        printf("4. Check Alphabet or Digit\n");
        printf("5. Print Pattern\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            int n;
            printf("Enter how many numbers: ");
            scanf("%d", &n);
            for (int i = 1; i <= n; i++) {
                printf("%d^2 = %d\n", i, i * i);
            }
        }

        else if (choice == 2) {
            int n;
            printf("Enter number of elements: ");
            scanf("%d", &n);
            int arr[n];
            printf("Enter %d numbers:\n", n);
            for (int i = 0; i < n; i++) {
                scanf("%d", &arr[i]);
            }
            printf("Reversed:\n");
            for (int i = n - 1; i >= 0; i--) {
                printf("%d ", arr[i]);
            }
            printf("\n");
        }

        else if (choice == 3) {
            int num;
            printf("Enter a number: ");
            scanf("%d", &num);
            if (num > 0) {
                printf("Positive\n");
            } else if (num < 0) {
                printf("Negative\n");
            } else {
                printf("Zero\n");
            }
            if (num % 2 == 0) {
                printf("Even\n");
            } else {
                printf("Odd\n");
            }
        }

        else if (choice == 4) {
            char ch;
            printf("Enter a character: ");
            scanf(" %c", &ch);
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
                printf("Alphabet\n");
            } else if (ch >= '0' && ch <= '9') {
                printf("Digit\n");
            } else {
                printf("Special character\n");
            }
        }

        else if (choice == 5) {
            int rows;
            printf("Enter number of rows: ");
            scanf("%d", &rows);
            for (int i = 1; i <= rows; i++) {
                for (int j = 1; j <= i; j++) {
                    printf("*");
                }
                printf("\n");
            }
        }

        else if (choice == 6) {
            printf("Exiting...\n");
        }

        else {
            printf("Invalid choice. Try again.\n");
        }

    } while (choice != 6);

    return 0;
}
