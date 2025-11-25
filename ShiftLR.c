//QUESTION 6
#include <stdio.h>

int main() {
    //shift left and shift right operators
    int n,r,l;
    printf("Eter value of n\n");
    scanf("%d", &n);
    l=n>>1;
    printf("When shifted a unit left %d\n", l);
    r=n<<1;
    printf("When shifted a unit right %d\n", r);
    return 0;
}