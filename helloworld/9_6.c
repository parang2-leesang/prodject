#include <stdio.h>

struct Person {
    char name[50];
    int age;
};

int main() {
    // Create and initialize a structure instance
    // 구조체 변수 생성 및 초기화
    struct Person people = { "Han", 25 };

    // Declare and initialize a structure pointer
    // 구조체 포인터 선언 및 초기화
    struct Person* p;
    p = &people;

    // Use structure pointer to access and print information
    // 구조체 포인터를 사용하여 정보 접근 및 출력
    printf("Name: %s\n", p->name);
    printf("Age: %d\n", p->age);

    // 포인터를 통한 값 변경
    p->age = 30;
    printf("Updated Age: %d\n", p->age);

    return 0;
}