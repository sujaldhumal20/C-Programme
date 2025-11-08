#include <stdio.h>
int main() {
    int ch;
    printf("Menu:\n");
    printf("1. Lemonade - 10rs\n");
    printf("2. Tea      - 15rs\n");
    printf("3. Samosa   - 20rs\n");
    printf("4. Sandwich - 30rs\n");
    printf("5. Coffee   - 40rs\n");
    printf("Enter your choice (1-5): ");
    scanf("%d", &ch);
    if(ch == 1) {
        printf("You chose Lemonade. 10rs\n");
    } else if(ch == 2) {
        printf("You chose Tea. 15rs\n");
    } else if(ch == 3) {
        printf("You chose Samosa. 20rs\n");
    } else if(ch == 4) {
        printf("You chose Sandwich. 30rs\n");
    } else if(ch == 5) {
        printf("You chose Coffee. 40rs\n");
    } else {
        printf("Invalid choice.\n");
    }
    return 0;
}
