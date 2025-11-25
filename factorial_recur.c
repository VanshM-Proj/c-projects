#include <stdio.h>
int b;
int factorial(int a){
    if (a>1)
    return a*factorial(a-1);
    else
    return 1;
};
int main() {
    int n;
    printf("Enter value of n\n");
    scanf("%d", &n);
    printf("The factorial of your entered number is %d", factorial(n));
}