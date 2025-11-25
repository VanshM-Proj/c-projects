#include <stdio.h>
int main()
{
    //To find the greatest of 3 numbers entered
    int a,b,c;
    printf("Enter three integer values\n");
    scanf("%d%d%d", &a,&b,&c);
    //using if-else
    if(a>b)
    {
        if(a>c)
        {
            printf("The greatest value is %d", a);
        }
        else
        {
            printf("The greates value is %d", c);
        }
    }
    else
    {
        printf("The greatest value is %d", b);
    }
    printf("\nThis was using if-else. Now using ternary for the same\n");
    //using ternary operator now
    int d=(a>b? (a>c? a:c):b);
    printf("The greatest value is %d", d);
    return 0;
}