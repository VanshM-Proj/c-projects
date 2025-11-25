#include <stdio.h>
#include <math.h>
int main() {
    int a,b,c,d;
    printf("Enter the 4 values\n");
    scanf("%d%d%d%d", &a,&b,&c,&d);
    int f=(a>b? c:d);
    printf("%d", f);
    return 0;
}