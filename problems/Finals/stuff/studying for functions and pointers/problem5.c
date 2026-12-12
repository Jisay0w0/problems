#include <stdio.h>
//counts how many palindromes there are

int countPalindromes(int min, int max);
int main()
{
    int min;
    int max;
    printf("%d\n", countPalindromes(1, 100));
    printf("%d\n", countPalindromes(10, 99));
    printf("%d\n", countPalindromes(100, 200));
    printf("%d\n", countPalindromes(1000, 1100));
}

int countPalindromes(int min, int max)
{
    int count = 0;
    for (; min <= max; min++)
    {
        int pal = 0;
        int temp = min;
        for (; temp != 0; temp /= 10)
        {
            pal = pal * 10 + (temp % 10);
        }

        if (pal == min)
        {
            count++;
        }
    }
    return count;
}