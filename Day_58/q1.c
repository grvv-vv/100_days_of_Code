/*Q108: Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.
Follow-up(optional): Can you write a code that runs in O(n) time and without using the division operation.


Sample Test Cases:
Input 1:
4
1 2 3 4
Output 1:
24 12 8 6

Input 2:
5
-1 1 0 -3 3
Output 2:
0 0 9 0 0

*/

#include <stdio.h>

int main() {
    int n;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int nums[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int ans[n];

    ans[0] = 1;
    for (int i = 1; i < n; i++) {
        ans[i] = ans[i - 1] * nums[i - 1];
    }

    int rightProduct = 1;
    for (int i = n - 1; i >= 0; i--) {
        ans[i] = ans[i] * rightProduct;
        rightProduct *= nums[i];
    }

    for (int i = 0; i < n; i++) {
        printf("%d%s", ans[i], (i == n - 1) ? "\n" : " ");
    }

    return 0;
}
