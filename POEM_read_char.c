#include <stdio.h>
int main()
{
    FILE *fp;
    char ch;
    int sp=0, alph=0, spc=0, num=0, tab=0, line=0;
    fp=fopen("POEM.txt","r");
    while(1){
        char ch=fgetc(fp);
        if(ch==EOF)
        break;
        printf("%c", ch);
        if(ch==' ')
        sp++;
        else if(ch>='a'&&ch<='z'||ch>='A'&&ch<='Z')
        alph++;
        else if(ch>='0'&&ch<='9')
        num++;
        else if(ch=='\n')
        line++;
        else if(ch=='\t')
        tab++;        
        else
        spc++;
    }
fclose(fp);
printf("\nNumber of spaces: %d", sp);
printf("\nNumber of alphabets: %d", alph);
printf("\nNumber of special characters: %d", spc);
printf("\nNumber of digits: %d", num);
printf("\nNumber of tabs: %d", tab);    
printf("\nNumber of lines: %d", line+1);
return 0;
}
