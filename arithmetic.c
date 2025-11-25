#include <stdio.h>

int main() {
    int num1;
    printf("Enter num1\n");
    scanf("%d", &num1);
    int num2;
    printf("Enter num2\n");
    scanf("%d", &num2);
    printf("The sum was:%d\n The product was:%d\n The difference was:%d\n The division was: %d\n", num1+num2, num1*num2, num1-num2, num1/num2);

    return 0;
}