#include <stdio.h>
int main() {
    int x;
    printf("how many elements in your array?\n");
    scanf("%d", &x);
    int a[x];
    int i;
    for(i=0;i<x;i++)
    {
        printf("Enter element %d\n", i+1);
        scanf("%d", &a[i]);
    }
    printf("Linear searching for which digit btw\n");
    int digit;
    scanf("%d", &digit);
    for(i=0;i<x;i++)
    {
        if(a[i]==digit)
        printf("Digit found at index %d\n", i);
    }
    printf("Now sorting your given array\n");
    int j;
    x=sizeof(a)/sizeof(a[0]);
    for(i=0;i<x-1;i++)
    {
        for(j=0;j<x-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int c=a[j];
                a[j]=a[j+1];
                a[j+1]=c;
            }
        }
    }
    for(i=0;i<x;i++)
    {
        printf("%d\n", a[i]);
    }
    printf("\nNow for binary search\n");
    int d;
    scanf("%d", &d);
    int start = 0;
    int end = x ;
    int found = 0;

    while (start <= end) {
    int mid = (start + end) / 2;
    if (a[mid] == d) {
        printf("Number found at index position %d\n", mid);
        found = 1;
        break;
    } else if (d > a[mid]) {
        start = mid + 1;
    } else {
        end = mid - 1;
    }
}
if (!found)
    printf("Number not found\n");
    return 0;
}