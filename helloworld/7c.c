#include <stdio.h>

int one() {
    int a;
    int *p;
    int **q;
    a=100;
    p=&a;
    q=&p;
    printf("%3d\n", a);
    printf("%3d\n", *p);
    printf("%3d\n", **q);
    return 0;
} 

#pragma warning(disable:4996)
int two() {
    int a, *p, **q, ***r;
    p=&a;
    q=&p;
    r=&q;
    scanf("%d",&a);
    printf("%d\n",a);
    scanf("%d",&p);
    printf("%d\n",a);
    scanf("%d",&*q);
    printf("%d\n",a);
    scanf("%d",&**r);
    printf("%d\n",a);
    printf("\n");

}
int add(int a, int b) {
    return a+b;
}
int square(int x) {
    return x*x;
}
int three() {
    int (*funcPtr)(int, int) = add;
    int sum = funcPtr(3,5);
    printf("%d\n",sum);

    int (*squarePtr)(int) = square;
    int sqiared = squarePtr(4);
    printf("%d\n",sqiared);
    return 0;
}

int main() {
    three;
    return 0;
}