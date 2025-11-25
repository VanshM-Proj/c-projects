#include <stdio.h>
#include <stdlib.h>
int main(){
    int *p,n,i;
    printf("Enter the number of elements you want in your array\n");
    scanf("%d", &n);
    p=(int*)calloc(n,sizeof(int));

    for(i=0;i<n;i++)
    printf("%d", p[i]);
    free(p);
}
