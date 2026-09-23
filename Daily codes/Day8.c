/*Question 8:
Given an m × n matrix, return all elements of the matrix in spiral order

Input 
[
 [1,  2,  3,  4],
 [5,  6,  7,  8],
 [9, 10, 11, 12]
]

Output 
[1, 2, 3, 4, 8, 12, 11, 10, 9, 5, 6, 7]*/

#include <stdio.h>

void spiralOrder(int m, int n, int arr[m][n]) {
    int top = 0, bottom = m - 1, left = 0, right = n - 1;

    while (top <= bottom && left <= right) {
        for (int i = left; i <= right; i++) printf("%d ", arr[top][i]);
        top++;
        for (int i = top; i <= bottom; i++) printf("%d ", arr[i][right]);
        right--;
        if (top <= bottom) {
            for (int i = right; i >= left; i--) printf("%d ", arr[bottom][i]);
            bottom--;
        }
        if (left <= right) {
            for (int i = bottom; i >= top; i--) printf("%d ", arr[i][left]);
            left++;
        }
    }
    printf("\n");
}

int main() {
    int arr[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    spiralOrder(3, 4, arr);
    return 0;
}
