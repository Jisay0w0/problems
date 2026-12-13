#include <stdio.h>

void sumDigits(int *x, int *y);

int main()
{
    int number = 4825;
    int evenSum = number, oddSum = number;

    sumDigits(&evenSum, &oddSum);
    printf("%d, %d", evenSum, oddSum);
}

void sumDigits(int *x, int *y)
{
    int evenSum = 0, oddSum = 0;
    for (int i = *x; i > 0; i /= 10)
    {
        int digit = i % 10;
        if (digit % 2 == 0)
        {
            evenSum += digit;
        }
        else
        {
            oddSum += digit;
        }
    }

    *x = evenSum;
    *y = oddSum;
}