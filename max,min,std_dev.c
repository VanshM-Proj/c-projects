#include <stdio.h>
#include <math.h>
int main() {
int nums[5],i;
for(i=0;i<=4;i++)
{
    printf("Enter %dth value\n", i+1);
    scanf("%d", &nums[i]);
}
int sum = 0, max = nums[0], min = nums[0];
double mean, sd = 0;
for (int i = 0; i < 5; i++) {
sum += nums[i];
if (nums[i] > max) max = nums[i];
if (nums[i] < min) min = nums[i];
}
mean = sum / 5.0;
for (int i = 0; i < 5; i++)
sd += pow(nums[i] - mean, 2);
sd = sqrt(sd / 5);
printf("Average: %.2f\nMax: %d\nMin: %d\nStd Dev: %.2f\n", mean, max, min, sd);
return 0;
}