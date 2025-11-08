#include <stdio.h>
int main() {
    int choice;
        printf("\n--------What's the weather outside--------");
        printf("\n1. Hot and humid");
        printf("\n2. Cold and Dry");
        printf("\n3. Rainy and windy");
        printf("\n4. Thunderstorm ");
        printf("\nEnter your choice (No. from 1-4): ");
        scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("You are in Sand Deserts of Rajasthan\n");
            break;
        case 2:
            printf("You are in Cold Deserts of Kashmir");
            break;
        case 3:
            printf("You are in Mausinram of Meghalaya");
            break;
        case 4:
            printf("You are in Bay of Bengal");
            break;
        default:
            printf("Invalid number entered");
    }
    return 0;
}
