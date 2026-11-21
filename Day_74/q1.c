/*Q124: Take two filenames from the user - a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().


Sample Test Cases:
Input 1:
Source: source.txt
Destination: destination.txt
Output 1:
File copied successfully.

*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    char srcFile[100], destFile[100];
    printf("Enter source filename: ");
    if (scanf("%99s", srcFile) != 1) return 1;
    printf("Enter destination filename: ");
    if (scanf("%99s", destFile) != 1) return 1;

    FILE *src = fopen(srcFile, "r");
    if (src == NULL) {
        printf("Error: Cannot open source file %s\n", srcFile);
        return 1;
    }

    FILE *dest = fopen(destFile, "w");
    if (dest == NULL) {
        printf("Error: Cannot create destination file %s\n", destFile);
        fclose(src);
        return 1;
    }

    int ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully.\n");
    return 0;
}
