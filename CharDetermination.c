#include <stdio.h>
int main()
{
    //Character determination
    char c;
    printf("Enter a character\n");
    scanf("%c", &c);
    //explicitly converting in order to find the ASCII value of the entered character
    int i=(int)c;
    if(i>=65&&i<=90)
    {
        printf("The entered character is in uppercase");
    }
    else if(i>=97&&i<=122)
    {
        printf("Entered character is in lowercase");
    }
    else if(i>=48&&i<=57)
    {
        printf("Entered character is a digit");
    }
    else
    {
        printf("Entered Character is a special symbol");
    }
    return 0;
}