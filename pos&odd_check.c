#include <stdio.h>
int main() {
    //Program 5
    int i;
    printf("Enter number\n");
    scanf("%d", &i);
    //first checking for even and odd
    ////via if else
    if(i%2==0)
    {
        printf("Number is even\n");
    }
    else
    {
        printf("Number is odd\n");
    }
    ////Now via ternary
    printf("Number is %s\n", (i%2?"Odd":"Even"));
    //Now for number being neg or positive
    ////First via if else
    if(i>=0)
    {
        printf("Number is Positive\n");
    }
    else{
        printf("Number is negative\n");
    }
    ////Now via ternary
    printf("Number is %s", (i>=0?"Positive":"Negative"));
    return 0;
}