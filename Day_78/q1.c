/*Q128: Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.


Sample Test Cases:
Input 1:
(File contains: Hello World! 123)
Output 1:
Vowels: 3
Consonants: 7

*/

#include <stdio.h>
#include <ctype.h>

int isVowel(char ch) {
    ch = tolower((unsigned char)ch);
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

int main() {
    char filename[100];
    printf("Enter filename: ");
    if (scanf("%99s", filename) != 1) return 1;

    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return 1;
    }

    int vowels = 0, consonants = 0;
    int ch;

    while ((ch = fgetc(fp)) != EOF) {
        if (isalpha((unsigned char)ch)) {
            if (isVowel(ch)) {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    fclose(fp);

    printf("Vowels: %d\nConsonants: %d\n", vowels, consonants);
    return 0;
}
