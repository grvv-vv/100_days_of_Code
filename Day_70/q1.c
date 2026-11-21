/*Q120: Write a program to take a string input. Change it to sentence case.


Sample Test Cases:
Input 1:
I am trying to build logic.
Output 1:
I Am Trying To Build Logic.

Input 2:
The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.

Input 3:
We are going to look at 26 different test cases.
Output 3:
We Are Going To Look At 26 Different Test Cases.

*/

#include <stdio.h>
#include <ctype.h>

void toSentenceCase(char *str) {
    int capitalizeNext = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha((unsigned char)str[i])) {
            if (capitalizeNext) {
                str[i] = toupper((unsigned char)str[i]);
                capitalizeNext = 0;
            } else {
                str[i] = tolower((unsigned char)str[i]);
            }
        } else if (isspace((unsigned char)str[i])) {
            capitalizeNext = 1;
        }
    }
}

int main() {
    char str[1000];
    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        toSentenceCase(str);
        printf("%s", str);
    }
    return 0;
}
