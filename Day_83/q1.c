/*Q133: Create an enum for months and print how many days each month has.


Sample Test Cases:
Input 1:
2
Output 1:
28 or 29 days

Input 2:
4
Output 2:
30 days

*/

#include <stdio.h>

enum Month {
    JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC
};

void printDays(enum Month m) {
    switch (m) {
        case FEB:
            printf("28 or 29 days\n");
            break;
        case APR:
        case JUN:
        case SEP:
        case NOV:
            printf("30 days\n");
            break;
        case JAN:
        case MAR:
        case MAY:
        case JUL:
        case AUG:
        case OCT:
        case DEC:
            printf("31 days\n");
            break;
        default:
            printf("Invalid month!\n");
            break;
    }
}

int main() {
    int month;
    printf("Enter month number (1-12): ");
    if (scanf("%d", &month) == 1) {
        printDays((enum Month)month);
    }
    return 0;
}
