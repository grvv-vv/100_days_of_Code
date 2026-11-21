/*Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.


Sample Test Cases:
Input 1:
0
Output 1:
Welcome Admin!

Input 2:
1
Output 2:
Welcome User!

Input 3:
2
Output 3:
Welcome Guest!

*/

#include <stdio.h>

enum Role {
    ADMIN,
    USER,
    GUEST
};

void displayRoleMessage(enum Role role) {
    switch (role) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
        default:
            printf("Invalid role!\n");
            break;
    }
}

int main() {
    int r;
    printf("Enter role (0: ADMIN, 1: USER, 2: GUEST): ");
    if (scanf("%d", &r) == 1) {
        displayRoleMessage((enum Role)r);
    }
    return 0;
}
