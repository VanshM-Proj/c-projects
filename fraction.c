#include <stdio.h>

int main() {
    int num;
    printf("Enter numerator\n");
    scanf("%d", &num);
    int den;
    printf("Enter denominator\n");
    scanf("%d", &den);
    printf("The entered fraction was %d/%d", num, den);

    return 0;
}