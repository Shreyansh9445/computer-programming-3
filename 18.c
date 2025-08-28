#include <stdio.h>
int main() {
    int a,b,g=0,bo=0;
    for(a=1;a<=50;a++) {
        scanf("%d",&b);
        if(b==1) bo++;
        else g++;
    }
    printf("%d %d",bo,g);
    return 0;
}
