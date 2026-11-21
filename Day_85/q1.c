/*Q135: Assign explicit values starting from 10 and print them.


Sample Test Cases:
Input 1:
No input
Output 1:
A = 10
B = 11
C = 12

*/

#include <stdio.h>

enum ExplicitEnum {
    A = 10,
    B,
    C,
    D,
    E
};

int main() {
    printf("A = %d\n", A);
    printf("B = %d\n", B);
    printf("C = %d\n", C);
    printf("D = %d\n", D);
    printf("E = %d\n", E);
    return 0;
}
