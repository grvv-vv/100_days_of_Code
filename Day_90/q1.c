/*Q140: Define a struct with enum Gender and print person's gender.


Sample Test Cases:
Input 1:
John 0
Output 1:
Name: John, Gender: Male

Input 2:
Alice 1
Output 2:
Name: Alice, Gender: Female

*/

#include <stdio.h>

enum Gender {
    MALE,
    FEMALE,
    OTHER
};

struct Person {
    char name[50];
    enum Gender gender;
};

const char* getGenderString(enum Gender g) {
    switch (g) {
        case MALE: return "Male";
        case FEMALE: return "Female";
        default: return "Other";
    }
}

int main() {
    struct Person p;
    int g;

    printf("Enter name: ");
    if (scanf("%49s", p.name) != 1) return 1;

    printf("Enter gender (0: Male, 1: Female, 2: Other): ");
    if (scanf("%d", &g) != 1) return 1;

    p.gender = (enum Gender)g;

    printf("Name: %s, Gender: %s\n", p.name, getGenderString(p.gender));

    return 0;
}
