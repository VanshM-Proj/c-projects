#include <stdio.h>
int main(){
    float a=1.23;
    int b=2;
    char c='d';
    printf("Value of float=%f\n", a);
    printf("Address of float=%u\n", &a);
    printf("Value of integer=%d\n", b);
    printf("Address of integer=%u\n", &b);
    printf("Value of char=%c\n", c);
    printf("Address of char=%u\n", &c);
}