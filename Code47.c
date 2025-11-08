#include <stdio.h>
int main() {
    int ch;
    char a = 'y';
    while(a == 'y' || a == 'Y') {
        printf("\nFood Menu:\n");
        printf("1. Pizza\n");
        printf("2. Burger\n");
        printf("3. Sandwich\n");
        printf("4. Pasta\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &ch);
        if(ch == 1) {
            printf("You ordered: Pizza\n");
        } else if(ch == 2) {
            printf("You ordered: Burger \n");
        } else if(ch == 3) {
            printf("You ordered: Sandwich \n");
        } else if(ch == 4) {
            printf("You ordered: Pasta \n");
        } else if(ch == 5) {
            printf("Thank you! Exiting menu.\n");
            break;
        } else {
            printf("Invalid choice. Please select between 1 and 5.\n");
        }
        printf("Do you want to order again? (y/n): ");
        scanf(" %c", &a);  
    }
    printf("Goodbye! \n");
    return 0;
}
