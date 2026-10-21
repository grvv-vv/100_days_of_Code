/*Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.


Sample Test Cases:
Input 1:
4
1 3 3 4
Output 1:
3

Input 2:
3
1 2 2
Output 2:
2

Input 3:
5
0 4 1 1 5
Output 3:
1

*/

#include <stdio.h>

#define HASH_SIZE 20011

// shortcut: fixed-size open addressing hash set, upgrade to dynamic resizing if n > 10000
int findRepeatedElement(int arr[], int n) {
    int table[HASH_SIZE];
    int occupied[HASH_SIZE] = {0};

    for (int i = 0; i < n; i++) {
        int val = arr[i];
        int idx = ((val % HASH_SIZE) + HASH_SIZE) % HASH_SIZE;

        while (occupied[idx]) {
            if (table[idx] == val) {
                return val;
            }
            idx = (idx + 1) % HASH_SIZE;
        }

        occupied[idx] = 1;
        table[idx] = val;
    }

    return -1;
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

    int repeated = findRepeatedElement(arr, n);
    if (repeated != -1) {
        printf("%d\n", repeated);
    } else {
        printf("No repeated element found\n");
    }

    return 0;
}
