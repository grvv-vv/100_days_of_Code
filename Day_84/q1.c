/*Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.


Sample Test Cases:
Input 1:
0
Output 1:
Operation successful.

Input 2:
1
Output 2:
Operation failed.

Input 3:
2
Output 3:
Operation timed out.

*/

#include <stdio.h>

enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

void printStatus(enum Status status) {
    switch (status) {
        case SUCCESS:
            printf("Operation successful.\n");
            break;
        case FAILURE:
            printf("Operation failed.\n");
            break;
        case TIMEOUT:
            printf("Operation timed out.\n");
            break;
        default:
            printf("Unknown status.\n");
            break;
    }
}

int main() {
    int val;
    printf("Enter status code (0: SUCCESS, 1: FAILURE, 2: TIMEOUT): ");
    if (scanf("%d", &val) == 1) {
        printStatus((enum Status)val);
    }
    return 0;
}
