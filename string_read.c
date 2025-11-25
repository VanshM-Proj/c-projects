#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
//Given a string, , consisting of alphabets and digits, find the frequency of each digit in the given string
int main() {

    char str[1000];
    fgets(str, 1000, stdin);
    int i=0,j=0;
    int n=strlen(str);
    for(j=0;j<=9;j++){
        int count=0;
        for(i=0; i<=n;i++){
            if(str[i]=='0'+j)
            count++;
        } printf("%d ", count);
    }    
    return 0;
}