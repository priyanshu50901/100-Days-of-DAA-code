/*Question 7:
You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.

Return the single element that appears only once.

Your solution must run in O(log n) time and O(1) space.

Example 1:

Input: nums = [1,1,2,3,3,4,4,8,8]
Output: 2
Example 2:

Input: nums = [3,3,7,7,10,11,11]
Output: 10

These are the sample input. Make generalized program */

#include <stdio.h>

int singleNonDuplicate(int* nums, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int mid = left + (right - left) / 2;
        if (mid % 2 == 1) mid--;  
        if (nums[mid] == nums[mid + 1])
            left = mid + 2;
        else
            right = mid;
    }
    return nums[left];
}

int main() {
    int arr1[] = {1,1,2,3,3,4,4,8,8};
    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    printf("%d\n", singleNonDuplicate(arr1, n1));  // Output: 2

    int arr2[] = {3,3,7,7,10,11,11};
    int n2 = sizeof(arr2)/sizeof(arr2[0]);
    printf("%d\n", singleNonDuplicate(arr2, n2));  // Output: 10

    return 0;
}
