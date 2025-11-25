#include <stdio.h>
#include <math.h>
int main() {
    float p,r,t,s;
    printf("Enter values of principle amt, rate of interest and time\n");
    scanf("%f%f%f", &p,&r,&t);
    s=(p*t*r)/100;
    printf("The simple interest turns out to be %f", s);
    return 0;
}