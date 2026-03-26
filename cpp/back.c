#include <stdio.h>
int s, t;
int first;
char st[100];
int what_to_name_this = 0;
int main() {
    scanf("%d", &first);
    scanf("%s", &st);
    for(int i=0;i<first;i++) {
        if(st[i]=="t")
            t += 1;
        else
            s += 1;
    }
    for(int i=0;i<first;i++) {
        if(s==t) {
            for(int j=i;j<first;j++) {
                printf("%c",st[j]);
            }
            break;
        }
        else {
            if(st[i]=="s")
                s -= 1;
            else{
                t -= 1;
            }
        }
    }
    return 0;
}