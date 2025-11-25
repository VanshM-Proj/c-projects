#include <stdio.h>
#include <math.h>
int main() {
    int a,b,c;
    printf("Enter The two values that need to be swapped\n");
    scanf("%d%d", &a,&b);
    printf("Just to make sure, first value is %d and second is %d", a,b);
    c=a;
    a=b;
    b=c;
    printf("Now after the swapping, we get the first value %d and second value %d", a,b);
    return 0;

}