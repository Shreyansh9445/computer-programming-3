#include <stdio.h>
int main() {
    int a,b,s=0;
    for(a=1;a<=10;a++) {
        scanf("%d",&b);
        s=s+b;
    }
    printf("%d\n",s);
    printf("%d",s/10);
    return 0;
}
