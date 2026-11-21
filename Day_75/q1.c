/*Q125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.


Sample Test Cases:
Input 1:
File: data.txt
Text: This is appended text.
Output 1:
Text appended successfully.

*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    char filename[100];
    printf("Enter filename: ");
    if (scanf("%99s", filename) != 1) return 1;

    while (getchar() != '\n');

    FILE *fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error: Cannot open file %s\n", filename);
        return 1;
    }

    char line[500];
    printf("Enter text to append: ");
    if (fgets(line, sizeof(line), stdin) != NULL) {
        fprintf(fp, "%s", line);
        printf("Text appended successfully.\n");
    }

    fclose(fp);
    return 0;
}
