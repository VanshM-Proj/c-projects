#include <stdio.h>

int main() {
    int n;
    do{
        printf("Enter value\n");
        scanf("\t%d", &n);
        printf("%d, ",n);
    }while(n<=100);
    return 0;
}