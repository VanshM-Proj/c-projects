#include <stdio.h>
int sum=0;
int add(int a){
    if (a!=0){
        return (a%10)+add(a/10);
    }
    else if(a==0)
    return 0;
}
int main() {
    int n;
    printf("Enter the number\n");
    scanf("%d", &n);
    printf("The sum of its digits is %d", add(n));
}