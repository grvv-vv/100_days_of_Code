/*Q118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number.


Sample Test Cases:
Input 1:
4
0 1 2 4
Output 1:
3

Input 2:
3
3 0 1
Output 2:
2

Input 3:
2
0 1
Output 3:
2

*/

#include <stdio.h>

int findMissingNumber(int arr[], int n) {
    int missing = n;
    for (int i = 0; i < n; i++) {
        missing ^= i ^ arr[i];
    }
    return missing;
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

    int missing = findMissingNumber(arr, n);
    printf("%d\n", missing);

    return 0;
}
