#include <stdio.h>
int main() {
    char c;
    printf("Enter command (1 to turn ON, 0 to turn OFF): ");
    scanf(" %c", &c);
    if(c == '1') {
        printf("Light is ON\n");
    } else if(c == '0') {
        printf("Light is OFF\n");
    } else {
        printf("Invalid command. Use 1 or 0.\n");
    }
    return 0;
}
