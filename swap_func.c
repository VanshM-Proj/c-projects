
#include <stdio.h>
int swap(int *c, int *d){
    *c=*c+*d;
    *d=*c-*d;
    *c=*c-*d;
}
int main()
{
    printf("Enter 2 numbers\n");
    int a, b;
    scanf("%d%d", &a, &b);
    swap(&a,&b);
    printf("%d and %d are swapped", a,b);
    
}