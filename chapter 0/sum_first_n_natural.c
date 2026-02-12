#include <stdio.h>

int main()
{
    int n;
    printf("enter the value of n:");
    scanf("%d", &n);
    if (n > 2)
    {

        for (int i = 2; i <= n; i++)
        {
            if (n % i == 0)
            {
                printf("given number is not a prime\n");
            }
            else
            {
                printf("no. is prime\n");
            }
            break;
        }
    }
    else
    {
        printf("no. is not prime\n");
    }

    return 0;
}