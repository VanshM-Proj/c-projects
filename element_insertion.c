#include <stdio.h>
int main() {
    //Program 2
    //for Declaring array and finding the place of the required element
    int i,n,p,v;
    printf("Enter size of array\n");
    scanf("%d",&n);
    int a[n];
    for (i=1;i<=n;i++)
    //defining array
    {
        printf("Enter the %dth value \n", (i-1));
        scanf("%d", &a[(i-1)]);
    }
    printf("Enter the value you wish to put and its place in the array\n");
    scanf("%d%d", &v,&p);
    a[(p-1)]=v;
    for(i=1;i<=n;i++)
    {
        printf("%d\t", a[i]);
    }
    return 0;
}