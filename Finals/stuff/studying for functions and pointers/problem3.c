#include <stdio.h>

int countEven(int n);                           // how many even digits n has
void splitNumber(int n, int *first, int *last); // first and last digit of n

int main(void)
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    int first, last;
    splitNumber(n, &first, &last);

    printf("Even digits: %d\n", countEven(n));
    printf("First digit: %d\n", first);
    printf("Last digit: %d\n", last);

    return 0;
}

int countEven(int n)
{
    int count = 0;

    while (n > 0)
    {
        int digit = n % 10 /* TODO: get the last digit of n */;

        if (digit % 2 == 0 /* TODO: condition that checks digit is even */)
        {
            count++;
            n /= 10;
        }

        else
        {
            n /= 10;
        }
        /* TODO: remove the last digit from n */;
    }

    return count /* TODO */;
}

void splitNumber(int n, int *first, int *last)
{
    *last = n % 10 /* TODO: last digit of n */;

    while (n >= 10)
    {
        n /= 10 /* TODO: remove the last digit from n */;
    }

    *first = n;
    /* TODO: store n into the first digit, using the pointer */;
}