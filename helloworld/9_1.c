#pragma warning(disable:4996)
#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int id;
    float gradePoints;
};

int main() {
    // Declare structure variables
    struct Student student1, student2;

    strcpy(student1.name, "Moon");
    student1.id = 20240001;
    student1.gradePoints = 95.5;

    strcpy(student2.name, "Yun");
    student2.id = 20240002;
    student2.gradePoints = 88.5;

    printf("Information of Student 1:\n");
    printf("Name: %s\n", student1.name);
    printf("ID: %d\n", student1.id);
    printf("Grade Points: %.2f\n\n", student1.gradePoints);

    printf("Information of Student 2:\n");
    printf("Name: %s\n", student2.name);
    printf("ID: %d\n", student2.id);
    printf("Grade Points: %.2f\n", student2.gradePoints);

    if (student1.gradePoints > student2.gradePoints) {
        printf("\n%s has higher grade points than %s.\n", student1.name, student2.name);
    } else if (student1.gradePoints < student2.gradePoints) {
        printf("\n%s has higher grade points than %s.\n", student2.name, student1.name);
    } else {
        printf("\nBoth students have the same grade points.\n");
    }

    return 0;
}