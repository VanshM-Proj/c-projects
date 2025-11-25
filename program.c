#include <stdio.h>
int main(){
double bsal;
printf("Enter basic salary");
scanf("%f\n", &bsal);
double hrent=20/100*bsal;
double dearn=40/100*bsal;
printf("The gross salary turns out to be ");
printf("%f", bsal - hrent - dearn);
return 0;
}
