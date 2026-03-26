#include <stdio.h>
extern int sharedVar;
void displaySharedVar(void);
int main() {
    printf("LATS: %d\n", sharedVar);
    displaySharedVar();
    return 0;
}