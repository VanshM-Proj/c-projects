#include <stdio.h>
int b;
int prime(int a, int b){
   
   if(b!=1)
    if(a%b==0)
    return 0;
    else
    return prime(a,b-1);
   else if(b==1)
   return 1;
};
int main() {
    int n;
    printf("Enter value of n\n");
    scanf("%d", &n);
    int c=prime(n,n/2);
    printf("The number is %s", (c==0? "Not prime": "prime") );
}