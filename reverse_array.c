#include <stdio.h>
int main() {
    //Program 1
    ////for int array
    int a[5]={1,2,3,4,5};
    int b[5];
    int i;
    for (i=0;i<5;i++)
    {
        b[i]=a[(4-i)];
    }
    printf("We get the array as:\n");
    for(i=0;i<5;i++){
    printf("%d", b[i]);
    printf("\n");
    }
    ////for float array
    float c[5]={1.1,2.2,3.3,4.4,5.5};
    float d[5];
    for (i=0;i<5;i++)
    {
        d[i]=c[(4-i)];
    }
    printf("We get the array as:\n");
    for(i=0;i<5;i++){
    printf("%.1f\n", d[i]);
    }
    return 0;
}