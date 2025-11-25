#include <stdio.h> 
void main()
{
   int i, j, r; 
   printf("Input number of rows (half of the diamond) :"); 
   scanf("%d", &r); 

   for(i = 0; i <= r; i++) // Start a loop to print the upper half of the diamond.
   {
     for(j = 0; j <= r - i; j++) // Loop to print spaces before the asterisks.
       printf(" ");
     for(j = 0; j <=  i ; j++) // Loop to print asterisks.
       printf("* ");
     printf("\n"); // Move to the next line after completing a row.
   }

   for(i = r -1; i >= 0; i--) // Start a loop to print the lower half of the diamond.
   {
     for(j = 0; j <= r - i; j++) // Loop to print spaces before the asterisks.
       printf(" ");
     for(j = 0; j <=  i ; j++) // Loop to print asterisks.
       printf("* ");
     printf("\n"); // Move to the next line after completing a row.
   }
}