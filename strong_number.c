#include <stdio.h>
//to find out strong numbers from one to n{sum of factorial of digits should be equal to the original number}
int main() {
    printf("Enter value of N\n");
    int i,j,n,p,f=1,sum,c;
    scanf("%d", &n);
    for (i=n;i>=1;i--)
    {
        c=i;
        while(c>=1)
        {
            //for factorial and sum of digits
            p=c%10;
            c=c/10;
            for(j=1;j<=p;j++)
            {
                f=j*f;//factorial of each digit
                sum+=f;//summation of each digit's factorial
            }
        }   printf("%d\n", sum);         
        if(sum==i)//check for strong number
        {
            printf("\n%d is a strong number\n", i);
        }
        else{
            sum=0;
            f=1;
        }
    }
    return 0;
}