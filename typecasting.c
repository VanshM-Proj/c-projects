#include <stdio.h>
int main()
{
    // Typecasting
    int a; float b;
    printf("Enter a decimal value and an integer value\n");
    scanf("%f", &b);
    scanf("%d", &a);
    //Implicit typecasting
    float sum= a+b;
    //Explicit typecasting
    double divide=(double)b/a;
    printf("When done implicitly, we get %f\n", sum);
    printf("When done explicitly, we get %lf\n", divide);
    return 0;
}