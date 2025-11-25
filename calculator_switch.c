#include <stdio.h>

int main() {
    //Program 3
    int i;
    float a,b;
    printf("Enter 1 for additn, 2 for subtraction, 3 for multiplication, 4 for division and 5 for remainder\n");
    scanf("%d", &i);
    switch(i)
    {
        case 1:
        printf("Enter the 2 values\n");
        scanf("%f%f", &a, &b);
        printf("%f", a+b);
        break;
        case 2:
        printf("Enter the 2 values\n");
        scanf("%f%f", &a, &b);
        printf("%f", a-b);
        break;
        case 3:
        printf("Enter the 2 values\n");
        scanf("%f%f", &a, &b);
        printf("%f", a*b);
        break;
        case 4:
        printf("Enter the 2 values\n");
        scanf("%f%f", &a, &b);
        printf("%f", a/b);
        break;
        case 5:
        printf("Enter the 2 values\n");
        scanf("%f%f", &a, &b);
        break;
    }
    return 0;
}