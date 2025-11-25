#include <stdio.h>

int main() {
    int i,count=0;
    for(i=1;i<=20;i++){
        if(i%2==0){
            count++;
        }
    }printf("Number of even numbers was %d", count);
    return 0;
}