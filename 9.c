#include <stdio.h>
int main() {
    int a,n,s=0;
    scanf("%d",&n);
    for(a=2;a<=2*n;a+=2)
        s=s+a;
    printf("%d",s);
    return 0;
}
