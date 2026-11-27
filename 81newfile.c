#include <stdio.h>
int main()
{
    int i = 1;
    int sum = 0;
    // print sum of numbers from 1 to 10
    do
    {
        sum = sum + i;
        i++;
    } 
    while (i <= 10);
    printf("sum=%d", sum);
    return 0;
}