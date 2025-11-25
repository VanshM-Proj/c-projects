#include <stdio.h>
#include <math.h>

int main() {
    float a,b,c;
    printf("Enter coefficients of x^2, x and the constant\n");
    scanf("%f%f%f", &a, &b, &c);
    float d=(pow(b,2)-4*a*c);
    if(d>=0)
    {
        float x1=(-b-(sqrt(d)))/(2*a);
        float x2=(-b+(sqrt(d)))/(2*a);
        printf("The roots are %f and %f", x1, x2);
    }
    else{
        printf("Imaginary roots");
    }
    return 0;
}