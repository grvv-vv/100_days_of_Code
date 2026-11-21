/*Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.


Sample Test Cases:
Input 1:
1
10 20
Output 1:
Result: 30.00

Input 2:
2
20 5
Output 2:
Result: 15.00

Input 3:
3
4 5
Output 3:
Result: 20.00

*/

#include <stdio.h>

enum MenuChoice {
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main() {
    int choice;
    double a, b;

    printf("Menu:\n1. ADD\n2. SUBTRACT\n3. MULTIPLY\nEnter choice: ");
    if (scanf("%d", &choice) != 1) return 1;

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &a, &b) != 2) return 1;

    switch ((enum MenuChoice)choice) {
        case ADD:
            printf("Result: %.2lf\n", a + b);
            break;
        case SUBTRACT:
            printf("Result: %.2lf\n", a - b);
            break;
        case MULTIPLY:
            printf("Result: %.2lf\n", a * b);
            break;
        default:
            printf("Invalid choice!\n");
            break;
    }

    return 0;
}
