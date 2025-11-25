#include <stdio.h>
#include <math.h>
int main() {
    float p,r,t,c;
    printf("Enter values of principle amt, rate of interest and time\n");
    scanf("%f%f%f", &p,&r,&t);
    c=(p*(pow((1-r/100), t)))-p;
    printf("The simple interest turns out to be %f", c);
    return 0;
}