/*Question 9: Rotate arrow */
#include <stdio.h>

int main() {
    int dir, k;
    scanf("%d %d", &dir, &k);   
    int newDir = (dir + k) % 4;

    if (newDir == 0) printf("Up\n");
    else if (newDir == 1) printf("Right\n");
    else if (newDir == 2) printf("Down\n");
    else printf("Left\n");

    return 0;
}
