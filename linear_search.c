#include <stdio.h>
int main() {
    //Program 4
    //Linear search
    int n,i;
    printf("Enter size of array\n");
    scanf("%d",&n);
    int a[n];
    printf("Enter the %d Values\n", n);
    for (i=0; i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    int v;
    printf("Now enter the value you wish to find in the array\n");
    scanf("%d", &v);
    for(i=0;i<n;i++)
    {
        if(a[i]==v)
        {
            printf("Value is present at the position %d\n", i+1);
        }
    }
    return 0;
}