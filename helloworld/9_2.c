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
    char uname[50];

    printf("Enter name of Student 1: ");
    fgets(uname, sizeof(uname), stdin);
    rewind(stdin); //uname[strcspn(uname, "\n")] = 0;
    strcpy(student1.name, uname);

    printf("Enter ID of Student 1: ");
    scanf("%d", &student1.id);
    printf("Enter grade points of Student 1: ");
    scanf("%f", &student1.gradePoints);
    rewind(stdin);
    printf("\n");

    printf("Enter name of Student 2: ");
    fgets(uname, sizeof(uname), stdin);
    //uname[strcspn(uname, "\n")] = 0;
    strcpy(student2.name, uname);

    printf("Enter ID of Student 2: ");
    scanf("%d", &student2.id);
    printf("Enter grade points of Student 2: ");
    scanf("%f", &student2.gradePoints);

    printf("\nInformation of Student 1:\n");
    printf("Name: %s\n", student1.name);
    printf("ID: %d\n", student1.id);
    printf("Grade Points: %.2f\n\n", student1.gradePoints);

    printf("Information of Student 2:\n");
    printf("Name: %s\n", student2.name);
    printf("ID: %d\n", student2.id);
    printf("Grade Points: %.2f\n", student2.gradePoints);

    return 0;
}