#include <stdio.h>

int sharedVar = 10;

void displaySharedVar(void) {
    sharedVar += 5;
    printf("SEV : %d\n", sharedVar);
}