/*Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.


Sample Test Cases:
Input 1:
4
1 3 5 7
3
2 4 6
Output 1:
1 2 3 4 5 6 7

Input 2:
3
1 2 3
3
4 5 6
Output 2:
1 2 3 4 5 6

*/

#include <stdio.h>

int main() {
    int m, n;

    printf("Enter size of first sorted array: ");
    if (scanf("%d", &m) != 1 || m < 0) {
        return 0;
    }

    int arr1[m > 0 ? m : 1];
    printf("Enter %d sorted elements for first array: ", m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter size of second sorted array: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        return 0;
    }

    int arr2[n > 0 ? n : 1];
    printf("Enter %d sorted elements for second array: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr2[i]);
    }

    int total = m + n;
    int merged[total > 0 ? total : 1];
    int i = 0, j = 0, k = 0;

    while (i < m && j < n) {
        if (arr1[i] <= arr2[j]) {
            merged[k++] = arr1[i++];
        } else {
            merged[k++] = arr2[j++];
        }
    }

    while (i < m) {
        merged[k++] = arr1[i++];
    }

    while (j < n) {
        merged[k++] = arr2[j++];
    }

    for (int idx = 0; idx < total; idx++) {
        printf("%d%s", merged[idx], (idx == total - 1) ? "\n" : " ");
    }

    return 0;
}
