#include <stdio.h>

int six_one() {
    char x = 'h';
    int y = 100;
    float z = 2.5f;
    printf("x: %p\n",&x);
    printf("y: %p\n",&y);
    printf("z: %p\n",&z);
    return 0;
}
int six_two() {
    int value = 125;
    int *ptr;
    ptr = &value;
    printf("v=%d\n",value);
    printf("v.a=%p\n",&value);
    printf("ptr=%p\n",ptr);
    printf("v.ptr=%d\n",*ptr);
}
int six_three() {
    char c='P';
    float f = 2.15f;
    double d = 2.15;
    char *pc = &c;
    float *pf = &f;
    double *pd = &d;
    printf("c=%c\n",*pc);
    printf("f=%f\n",*pf);
    printf("d=%1f\n",*pd);
    printf("ac=%p\n",(void*)pc);
    printf("af=%p\n",(void*)pf);
    printf("ad=%p\n",(void*)pd);
    return 0;
}
int six_five() {
    int i=10;
    int *p;
    p=&i;
    printf("p=%p\n",p);
    printf("*p=%d\n",(*p)++);
    printf("*p++=%p\n",*p++);
    printf("p++=%p\n",p++);
}
int six_eight() {
    int m_i = 10;
    float m_f = 3.14f;
    double m_d = 6.28;
    char m_c = 'A';
    void* mp;
    mp = &m_i;
    printf("i=%p v=%d\n", mp, *(int*)mp);
    mp = &m_f;
    printf("f=%p v=%f\n", mp, *(float*)mp);
    mp = &m_d;
    printf("d=%p v=%lf\n", mp, *(double*)mp);
    mp = &m_c;
    printf("c=%p v=%c\n", mp, *(char*)mp);
}
int six_nine() {
    int *m_i;
    float *m_f;
    double *m_d;
    char *m_c;
    void* mp;
    mp = &m_i;
    printf("i=%p\n", mp);
    mp = &m_f;
    printf("f=%p\n", mp);
    mp = &m_d;
    printf("d=%p\n", mp);
    mp = &m_c;
    printf("c=%p\n", mp);
}
void increasement(int *value) {
    (*value)++;
}
void increasement2(int value) {
    value++;
}

int aaa() {}

int main() {
    int num = 12;
    printf("%d\n",num);
    increasement(&num);
    printf("%d",num);
    return 0;
}