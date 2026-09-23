/*Question of Day 2
Write a program using a while loop that repeatedly asks the user to enter the
 password and stops only when the correct password is entered. Finally, display
  "Login successful!".*/

#include <stdio.h>
#include <string.h>

int main() {
    char password[20];
    char correct[] = "1234";

    while (1) {
        printf("Enter password: ");
        scanf("%s", password);

        if (strcmp(password, correct) == 0) {
            break;
        }
    }

    printf("Login successful!\n");
    return 0;
}
