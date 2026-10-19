/*Q112: Write a program to take an integer array arr as input. The task is to find the maximum sum of any contiguous subarray using Kadane's algorithm. Print the maximum sum as output. If all elements are negative, print the largest (least negative) element.


Sample Test Cases:
Input 1:
8
-2 -3 4 -1 -2 1 5 -3
Output 1:
7

Input 2:
4
-1 -2 -3 -4
Output 2:
-1

Input 3:
5
1 2 3 -2 5
Output 3:
9

*/

#include <stdio.h>

long long maxSubArraySum(int arr[], int n) {
    long long maxSoFar = arr[0];
    long long currMax = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > currMax + arr[i]) {
            currMax = arr[i];
        } else {
            currMax = currMax + arr[i];
        }

        if (currMax > maxSoFar) {
            maxSoFar = currMax;
        }
    }

    return maxSoFar;
}

int main() {
    int n;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    long long ans = maxSubArraySum(arr, n);
    printf("%lld\n", ans);

    return 0;
}
