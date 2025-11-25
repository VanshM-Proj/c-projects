#include <stdio.h>
#include <math.h>
int main() {
    int x;
    float n;
    printf("Which root do you want? Also state the number\n");
    scanf("%f%d", &n,&x);
    printf("The nth root of your number is %f", pow(x,(1/n)));
    return 0;
}