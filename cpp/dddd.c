#include <stdio.h>
#include <math.h>

int input;
int stee[100];
int prime_nums[1000000];

void prime(int target) {
    int bull = 0;
    int index = 0;
    int root_target = round(sqrt(target));
    //printf("%d\n", root_target);
    for(int i=2;i<target;i++) {
        for(int j=2;j<root_target+1;j++) {
            if (i%j == 0) {
                bull = 1;
                break;
            }
        }
        if (bull==0) {
            prime_nums[index] = i;
            index++;
        }
        bull = 0;
    }
}

int goldbah_nums(int target) {
    int many = 0;
    int root_target = round(sqrt(target));
    for(int i=0;i<root_target+1;i++) {
        if(prime_nums[i]==0)
            break;
        for(int j=i;j<target;j++) {
            //printf("i = %d, j = %d\n",i,j);
            if(prime_nums[j]==0) {
                break;
            }
            else if(prime_nums[i]+prime_nums[j] == target) {
                many++;
                //printf("i = %d, j = %d\n",i,j);
            } 
            //printf("i = %d, j = %d\n",i,j);
        }
    }
    return many;
}

int main() {
    scanf("%d", &input);
    for(int i=0;i<input;i++)
        scanf("%d",&stee[i]);
    for(int i=0;i<input;i++) {
        prime(stee[i]);
        printf("%d\n", goldbah_nums(stee[i]));
    }
}