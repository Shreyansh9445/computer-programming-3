#include <stdio.h>
int main() {
    int a,n,b,s=0;
    scanf("%d",&n);
    for(a=1;a<=n;a++) {
        scanf("%d",&b);
        s=s+b;
    }
    printf("%d\n",s);
    printf("%d",s/n);
    return 0;
}
