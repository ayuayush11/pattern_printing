#include <stdio.h>

int main()
{
    int n;
    int isPrime = 1;

    printf("Enter your number: ");
    scanf("%d", &n);

    if (n <= 1)
    {
        isPrime = 0;
    }
    else
    {
        for (int i = 2; i < n; i++)
        {
            if (n % i == 0)
            {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime == 1)
    {
        printf("Hurrah! Your number is prime!");
    }
    else
    {
        printf("Your number is not prime!");
    }

    return 0;
}