#include <stdio.h>
int main() {
    int ch;
    printf("🌦️ Weather Menu:\n");
    printf("1. Cold\n");
    printf("2. Hot\n");
    printf("3. Warm\n");
    printf("4. Rainy\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &ch);
    switch(ch) {
        case 1:
            printf("It's cold today.\n");
            printf("Season: Winter.\n");
            break;
        case 2:
            printf("It's hot today.\n");
            printf("Season: Summer.\n");
            break;
        case 3:
            printf("It's warm today.\n");
            printf("Season: Autumn or late summer.\n");
            break;
        case 4:
            printf("It's rainy today.\n");
            printf("Season: Monsoon.\n");
            break;
        default:
            printf("Invalid choice. Please select between 1 and 4.\n");
    }
    return 0;
}
