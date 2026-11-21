/*Q126: Ask the user for a filename. Check if it exists by trying to open it in read mode. If the file pointer is NULL, print an error message; otherwise, read and display its content.


Sample Test Cases:
Input 1:
Enter filename: sample.txt
Output 1:
(Content of sample.txt)

Input 2:
Enter filename: notfound.txt
Output 2:
Error: File does not exist!

*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    char filename[100];
    printf("Enter filename: ");
    if (scanf("%99s", filename) != 1) return 1;

    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }

    char buffer[256];
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    fclose(fp);
    return 0;
}
