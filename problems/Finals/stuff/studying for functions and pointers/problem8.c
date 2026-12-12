#include <stdio.h>

int isEvenDigitSum(int n);

int hasBigEvenDivisor(int x);

void fillArray(int y[], int size, int sum);

int main()
{
    int y[8];
    int size = sizeof(y) / sizeof(int);
    fillArray(y, size, 10);

    for (int i = 0; i < size; i++)
    {
        printf("%d, ", y[i]);
    }
}

int isEvenDigitSum(int n)
{
    int sum = 0;
    for (int i = n; i > 0; i /= 10)
    {
        int digit = i % 10;
        sum += digit;
    }

    if (sum % 2 == 0)
    {
        return 1;
    }

    return 0;
}

int hasBigEvenDivisor(int x)
{
    for (int f = 1; f <= x / 2; f++)
    {
        if (x % f == 0 && f * f > x && isEvenDigitSum(f))
        {
            return 1;
        }
    }

    return 0;
}

void fillArray(int y[], int size, int num)
{
    for (int i = 0; i < size;)
    {
        if (hasBigEvenDivisor(num))
        {
            y[i] = num;
            i++;
        }

        num++;
    }
}