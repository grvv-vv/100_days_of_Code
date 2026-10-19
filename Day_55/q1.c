/*Q105: Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than [n / 2] times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.
Follow-up (optional): Can you do it in O(n) Time Complexity?


Sample Test Cases:
Input 1:
7
2 2 1 1 1 2 2
Output 1:
2

Input 2:
3
3 2 3
Output 2:
3

Input 3:
4
1 2 3 4
Output 3:
-1

*/

#include <stdio.h>

int findMajorityElement(int nums[], int n) {
    int candidate = nums[0];
    int count = 1;

    for (int i = 1; i < n; i++) {
        if (nums[i] == candidate) {
            count++;
        } else {
            count--;
            if (count == 0) {
                candidate = nums[i];
                count = 1;
            }
        }
    }

    int actualCount = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == candidate) {
            actualCount++;
        }
    }

    if (actualCount > n / 2) {
        return candidate;
    }
    return -1;
}

int main() {
    int n;

    printf("Enter size of array: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int nums[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int ans = findMajorityElement(nums, n);
    printf("%d\n", ans);

    return 0;
}
