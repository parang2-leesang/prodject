#include <stdio.h>

int trees[100];
int tree_space[100];
int tries[100];

int main() {
    int many = scanf("%d", &many);
    for(int i=0;i<many;i++) {
        scanf("%d",&trees[i]);
    }
    for(int i=0;i<many-1;i++) {
        tree_space[i] = trees[i+1]-trees[i];
    }
    int doit = 1;
    int a = 2;
    while (doit=1) {
        
    }
    return 0;
}