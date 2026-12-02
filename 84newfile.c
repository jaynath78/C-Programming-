#include <stdio.h>
int main()
{
    int n, digit, reverse = 0;
    // reverse of the number
    printf("enter the number:");
    scanf("%d",&n);
    do
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    } 
    while (n > 0);
    printf("reverse=%d", reverse);
    return 0;
}