#include <stdio.h>
int main() {
    float basic, da, ta, gross_salary;
    printf("Enter basic salary\n");
    scanf("%f", &basic);
    da=basic*10/100;
    ta=basic*12/100;
    gross_salary=basic+da+ta;
    printf("gross salary is %f", gross_salary);
}