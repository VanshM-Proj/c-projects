#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int main(){
    char ch;
    char s[20];
    char sen[100];
    scanf("%c\n", &ch);
    scanf("%s\n", &s);
    fgets(sen,1000,stdin);
    printf("%c\n", ch);
    printf("%s\n", s);
    printf("%s\n", sen);
    return 0;
}