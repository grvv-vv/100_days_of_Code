/*Q144: Write a function that accepts a structure as parameter and prints its members.


Sample Test Cases:
Input 1:
Asha 101 92.5
Output 1:
Name: Asha
Roll: 101
Marks: 92.50

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

void printStudent(struct Student s) {
    printf("Name: %s\nRoll: %d\nMarks: %.2f\n", s.name, s.roll_no, s.marks);
}

int main() {
    struct Student s;
    printf("Enter name, roll number, and marks: ");
    if (scanf("%49s %d %f", s.name, &s.roll_no, &s.marks) == 3) {
        printf("\n--- Student Information ---\n");
        printStudent(s);
    }
    return 0;
}
