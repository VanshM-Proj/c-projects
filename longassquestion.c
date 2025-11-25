#include <math.h>
#include <stdio.h>
int main() {
    printf("Enter value\n");
    int n,f=1,count=1,i;
    scanf("%d", &n);
    //factorial
    for(i=1;i<=n;i++){
        f=f*i;
    }printf("The factorial of the entered number is %d\n", f);
    //prime number check
    for(i=2;i<=n/2;i++)
    {
        if(n%i==0)
        count=0;
     printf("%s\n", count?"Prime":"Not prime");
    int x;
    printf("Enter value of x\n");
    scanf("%d", &x);
    int a=x;
    for(i=1;i<=n;i++)
    {
        a=a*x;
    }printf("%d raised to the power %d is %d\n", x,n,a);
    //armstrong number
    int c,t,sum=0,d;
    c=n;
    while(c>0)
    {
        c=c/10;
        t+=1;
    }
    c=n;
    for(i=1;i<=t;i++)
    {
        d=c%10;
        sum=sum+(pow(d,t));
        c=c/10;
    }
    printf("%s\n", (sum==n?"Strong":"Not strong"));
    //Range of set of numbers
    int nums[] = {5, 2, 9, 1, 7}, min = nums[0], max = nums[0];
for (i = 1; i < 5; i++) {
if (nums[i] < min) min = nums[i];
if (nums[i] > max) max = nums[i];
}
printf("Range: %d to %d\n", min, max);
    //Multiplication table
    for(i=1;i<=10;i++)
    {
        printf("%d*%d=%d\n",n,i,n*i);
    }
    //LCM of two numbers
    printf("enter 2nd number pls\n");   int n2;
    scanf("%d",&n2); 
    for(i=1;i<=n*n2;i++)
    {
       if(i%n==0&&i%n2==0)
       {
           printf("The HCF is %d\n", i);
       }
    }
    //GCD of two numbers
    int p;
    for(i=1;i<=n&&i<=n2;i++)
    {
        if(n%i==0&&n2%i==0)
        {
        p=i;
        }
    }printf("GCD of both numbers is %d\n", p);
    a=0;int b=1;
    printf("%d %d ", a, b);
    for (int i = 2; i < n; i++) {
    int c = a + b;
    printf("%d ", c);
    a = b;
    b = c;
    }
    return 0;
}

