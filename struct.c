#include <stdio.h>
// int main() {
//    struct book{
//        char name[10]; float price; int pages;
//    };
//    struct book b[3]; int i;
//    printf("\nEnter names, pricwes, pages of 3 books\n");
//    for(i=0;i<3;i++)
//    scanf("%s%f%d", &b[i].name, &b[i].price, &b[i].pages);
//    printf("\nAnd this is your entered shit");
//    for(i=0;i<3;i++)
//    printf("%s %f %d", b[i].name, b[i].price, b[i].pages);
//     return 0;
// }
int main(){

struct A{

int i;

};

struct A a, *b;

a.i=99; b=&a;

printf("%d and %d",a.i, b->i);

}
