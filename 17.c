#include <stdio.h>
int main() {
    int a,b,p=0,n=0,z=0;
    for(a=1;a<=200;a++) {
        scanf("%d",&b);
        if(b>0) p++;
        else if(b<0) n++;
        else z++;
    }
    printf("%d %d %d",p,n,z);
    return 0;
}
