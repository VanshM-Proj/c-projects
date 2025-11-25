//QUESTION 4
#include <stdio.h>

int main() {
    // Assignment operators
    int n;
    printf("Enter value of n\n");
    scanf("%d", &n);
    printf("%d\n", n+=2);
    printf("%d\n", n-=3);
    printf("%d\n", n*=4);
    printf("%d\n", n/=2);
    return 0;
}