#include <stdio.h>
int main() {
    int a,n,b,small,large;
    scanf("%d",&n);
    scanf("%d",&b);
    small=large=b;
    for(a=2;a<=n;a++) {
        scanf("%d",&b);
        if(b<small) small=b;
        if(b>large) large=b;
    }
    printf("%d\n%d",large,small);
    return 0;
}
