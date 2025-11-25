#include <stdio.h>
int main() {
    //Program 6
    int n;
    printf("Enter number\n");
    scanf("%d", &n);
    if(n%5==0)
    {
        if(n%8==0)
        {
            printf("Number is divisible by both 5 and 8\n");
        }
        else{
            printf("Number is only divisible by 5");
        }
    }
    else if(n%8==0)
    {
        printf("Number is only divisible by 8\n");
    }
    else
    {
        printf("Number is neither divisible by 5 nor by 8");
    }
    return 0;
}