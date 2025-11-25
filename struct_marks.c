#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char gender;
struct marks{
    int num;
    int marks;
};
int main(){
    int i;
    scanf("%d", &i);
    struct marks m[i];
    int n=i;
    for(i=0;i<n;i++){
        scanf("%d", &m[i].marks);
    }
    int sum=0;
    scanf("%c",&gender);
    if(gender=='m'){
        for(i=0;i<=n;i+=2)
        {
            sum=sum+m[i].marks;
        }printf("%d ", sum);
    }
        else{
        for(i=1;i<=n;i+=2)
        {
            sum=sum+m[i].marks;
        }printf("%d", sum);
    }
}