#include <stdio.h>
int main() {
    //Program 7
    int n;
    float fine;
    printf("Enter number of days\n");
    scanf("%d", &n);
    if(n<=10)
    {
        fine=(n>=6&&n<=10?1*(10-n):0.5*n);
        printf("Your fine is %f", fine);
    }
    if(n>10&&n<=30)
    {
        fine=10*(n-10);
        printf("Your fine is %f", fine);
    }
    else if(n>30){
        printf("Membership cancelled\n");
    }
    return 0;
}