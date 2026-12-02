#include <stdio.h>
int main()
{
    int n;
    // check even or odd
    printf("enter the number");
    scanf("%d", &n);

    do
    {
        if (n % 2 == 0)
        {
            printf("even number");
        }
        else
        {
            printf("odd number");
        }
    } while (0);
    return 0;
}