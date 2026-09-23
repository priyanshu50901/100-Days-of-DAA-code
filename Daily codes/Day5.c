/*Day 5 question:
Input a number from the user and print
a. Number of 1 and number of 0 in its binary representation.
b. Number of consecutive 1 in the binary representation. */

#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int ones = 0, zeros = 0;
    int maxStreak = 0, currentStreak = 0;
    unsigned int mask = 1 << (sizeof(int) * 8 - 1);

    while (mask > 0) {
        if (num & mask) {
            ones++;
            currentStreak++;
            if (currentStreak > maxStreak) {
                maxStreak = currentStreak;
            }
        } else {
            zeros++;
            currentStreak = 0;
        }
        mask >>= 1;
    }

    printf("Number of 1s: %d\n", ones);
    printf("Number of 0s: %d\n", zeros);
    printf("Longest consecutive 1s: %d\n", maxStreak);

    return 0;
}
