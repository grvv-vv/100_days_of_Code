/*Q121: Write a C program that creates a text file named info.txt in write mode. The program should take the user's name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.


Sample Test Cases:
Input 1:
Name: Rahul
Age: 23
Output 1:
Data saved successfully.

*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp = fopen("info.txt", "w");
    if (fp == NULL) {
        printf("Error: Could not create file info.txt\n");
        return 1;
    }

    char name[100];
    int age;

    printf("Enter name: ");
    if (scanf("%99s", name) != 1) {
        fclose(fp);
        return 1;
    }

    printf("Enter age: ");
    if (scanf("%d", &age) != 1) {
        fclose(fp);
        return 1;
    }

    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);

    printf("Data saved successfully.\n");
    return 0;
}
