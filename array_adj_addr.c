#include <stdio.h>
int main(){
    int a[5]={1,2,3,4,5};
    int i;
    for(i=0;i<=4;i++)
    printf("%u\n", &a[i]);
    char c[5]={'a','b','c','d','e'};
    for(i=0;i<=4;i++)
    printf("%u\n", &c[i]);
    float f[5]={1.1,2.2,3.3,4.4,5.5};
    for(i=0;i<=4;i++)
    printf("%u\n", &f[i]);
}