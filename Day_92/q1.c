/*Q142: Store details of 5 students in an array of structures and print all.


Sample Test Cases:
Input 1:
5 students (Name Roll Marks)
Output 1:
List of 5 students

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student students[5];

    printf("Enter details of 5 students (Name Roll Marks):\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d: ", i + 1);
        if (scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks) != 3) {
            return 1;
        }
    }

    printf("\n--- Student Details ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d -> Name: %s | Roll: %d | Marks: %.2f\n",
               i + 1, students[i].name, students[i].roll_no, students[i].marks);
    }

    return 0;
}
