#include <stdio.h>

//simple multiplying the product function

int digitProduct(int n);

int main()
{
    printf("%d\n", digitProduct(234));
    printf("%d\n", digitProduct(7));
    printf("%d\n", digitProduct(105));
    printf("%d\n", digitProduct(999));
}

int digitProduct(int n)
{
    int digit = 0;
    int product = 1;

    for (; n != 0; n /= 10)
    {
        digit = n % 10;
        product *= digit;
    }

    return product;
}