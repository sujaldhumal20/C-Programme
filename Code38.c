#include <stdio.h>

int main() {
    char u, p;
    printf("Enter username (single character): ");
    scanf(" %c", &u); 
    printf("Enter password (single character): ");
    scanf(" %c", &p);
    if(u == 'A') {
        if(p == '1') {
            printf("Login successful!\n");
        } else {
            printf("Password is incorrect.\n");
        }
    } else {
        printf("Invalid username or password.\n");
    }
    return 0;
}
