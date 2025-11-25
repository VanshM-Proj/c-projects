//Question 10
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    //String type casting
    char*str="102516.0050", s2, s3;
    float f=atof(str);
    int a=atoi(str);
    long l=atol(str);
    int b=21573;
    long l2=13792731L;
    s2=itoa(b);
    s3=ltoa(l2);
    printf("Following are the conversions of string to the respective variable data types \n string to int: %d \n string to float %f \n string to long %ld \n", a, f, l);
    printf("for conversion of other data types to string we have \n %s{for int to str}\n %s{for long to string}", s2,s3);
    return 0;
}