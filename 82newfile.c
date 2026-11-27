#include <stdio.h>
int main()
{
    // print sum of numbers from 1to 50
    int i = 1;
    int sum = 0;
    do
    {
        sum = sum + i;
        i++;
    } while (i <= 50);
    printf("sum=%d", sum);
    return 0;
}