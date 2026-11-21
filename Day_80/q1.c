/*Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.


Sample Test Cases:
Input 1:
2 students:
Asha 101 92.5
Rahul 102 85.0
Output 1:
Student Records:
Name: Asha, Roll: 101, Marks: 92.50
Name: Rahul, Roll: 102, Marks: 85.00

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        struct Student s;
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        scanf("%49s %d %f", s.name, &s.roll, &s.marks);
        fprintf(fp, "%s %d %f\n", s.name, s.roll, s.marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\nStudent Records:\n");
    struct Student s;
    while (fscanf(fp, "%49s %d %f", s.name, &s.roll, &s.marks) == 3) {
        printf("Name: %s, Roll: %d, Marks: %.2f\n", s.name, s.roll, s.marks);
    }

    fclose(fp);
    return 0;
}
