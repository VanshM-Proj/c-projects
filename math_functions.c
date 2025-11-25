#include <stdio.h>
#include <math.h>


int main() {

    float i;
    printf("Entervalue of i");
    scanf("%f", &i);
    printf("The logarithm of the argument is %f", log(i));
    printf("This is sin of the argument %f", sin(i));
    printf("This is cos of the argument %f", cos(i));
    printf("This is the 2nd power of the function %f", pow(i,2));

    return 0;
}