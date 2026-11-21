/*Q143: Find and print the student with the highest marks.


Sample Test Cases:
Input 1:
3
Asha 101 88
Ravi 102 95
John 103 72
Output 1:
Topper: Ravi (Roll: 102, Marks: 95.00)

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    struct Student students[n];
    int topIndex = 0;

    for (int i = 0; i < n; i++) {
        printf("Enter details of student %d (Name Roll Marks): ", i + 1);
        scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks);
        if (students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }

    printf("\nTopper: %s (Roll: %d, Marks: %.2f)\n",
           students[topIndex].name, students[topIndex].roll_no, students[topIndex].marks);

    return 0;
}
