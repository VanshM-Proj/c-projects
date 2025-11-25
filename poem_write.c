#include <stdio.h>  
int main()  
{  
    FILE *fp, *fq;  
    fq=fopen("POEM.txt","r");
    fp=fopen("pro.txt","w");  
    if(fp==NULL)  
    {  
        printf("Error opening file");  
        return 1;  
    }  
    while(1)  
    {  
        char ch=fgetc(fq);  
        if(ch==EOF)  
            break;  
        fputc(ch,fp);  
    }
    fclose(fq);  
    fclose(fp);  
    printf("File copied successfully.\n");
    
}