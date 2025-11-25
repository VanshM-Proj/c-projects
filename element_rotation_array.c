#include <stdio.h>
int main() {
int n,i,j;
printf("Enter size of array\n");
scanf("%d", &n);
int a[n], b[n];
for(i=0;i<n;i++)
{
    printf("Enter element %d:\n", i+1);
    scanf("%d", &a[i]);
}
i=0;
for(j=0;j<n;j++)
{
    if(j!=n-1)
    {
       b[j]=a[i+1]; 
    }
    else if(j=n-1)
    {
        b[j]=a[0];
    }
    i++;
}
for(i=0;i<n;i++)
{
    printf("%d", b[i]);
}
return 0;
}