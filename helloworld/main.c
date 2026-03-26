#pragma warning(disable:4996)
#include <stdio.h>
#include <math.h>

#define LOWER 0
#define UPPER 300
#define STEP 20

void one_two() {
    int far;
    int cel;
    int up, down, step;
    down=0;
    up=300;
    step=20;
    far=down;
    while (far<=up) {
        cel = 5*(far-32)/9;
        printf("%x \t/ %d |\n", far, cel);
        far = far+step;
    }

}
void one_three() {
    float far;
    float cel;
    int up, down, step;
    down=0;
    up=300;
    step=20;
    far=down;
    while (far<=up) {
        cel = 5*(far-32)/9;
        printf("%f \t/ %f |\n", far, cel);
        far = far+step;
    }

}

void one_four() {
    int far;
    
    for (far = 0; far <= 300; far = far+20) {
        printf("%2d %6.1f\n",far, (5.0/9.0)*(far-32));
    }
}

void one_five() {
    int far;
    
    for (far = LOWER; far <= UPPER; far = far+STEP) {
        printf("%2d %6.1f\n",far, (5.0/9.0)*(far-32));
    }
}

void one_six() {
    int c;
    c=getchar();
    while (c != EOF){
        putchar(c);
        c=getchar();
    }
}

void one_seven() {
    int c;
    while ((c = getchar()) != EOF)
        putchar(c);
    
}

void one_eight_one() {
    long nc;
    nc=0;
    while (getchar()!=EOF) {
        ++nc;
    }
    printf("%1d\n",nc);

}

void one_eight_two() {
    double nc;
    for (nc=0; getchar() != EOF; ++nc) {
        ;
    }
    printf("%.1f",nc);
}

void one_ten(){
    int c, nl;
    nl=0;
    while ((c = getchar())!=EOF){
        if (c == '\n')
            ++nl;
    }
    printf("%d\n",nl);
}

#define OUT 0
#define IN 1

void one_eleven() {
    int c, nl, nw, nc, state;
    state = OUT;
    nl = nw = nc = 0;
    while ((c=getchar())!=EOF) {
        ++nc;
        if (c=='\n') {
            ++nl;
        }
        if (c=='\n'||c=='\t'||c==' ') {
            state = OUT;
        } else if (state == OUT){
            state = IN;
            ++nw;
        }
    }
    printf("%d %d %d", nl, nw, nc);

}

void one_twelve() {
    int c, i, nwhite, nother;
    nwhite=nother=0;
    int ndigit[10];
    for (i=0;i<10;i++) {
        ndigit[i] = 0;
    }
    while ((c=getchar())!=EOF)
        if (c>='0'&&c<='9') 
            ++ndigit[c-'0'];
        else if (c==' '||c=='\t'||c=='\n')
            ++nwhite;
        else
            ++nother;
    printf("digits=");
    for (i=0;i<10;++i)
        printf("%d",ndigit[i]);
    printf(",white space= %d, other= %d\n", nwhite, nother);
}

int main() {
    one_twelve();
    return 0;
}

