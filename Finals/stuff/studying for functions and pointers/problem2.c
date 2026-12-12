#include <stdio.h>

// Write a program that reads a positive integer from the user and reports several facts about it. Each fact must come from its own function.

int countDigits(int n);   // number of digits in n
int sumDigits(int n);     // sum of the digits
int reverseNumber(int n); // digits in reverse order (1200 -> 21)
int isPalindrome(int n);  // 1 if n reads the same both ways, else 0
int isArmstrong(int n);   // 1 if sum of each digit raised to the power of the digit count equals n, else 0

int main()
{

    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("digits = %d\n", countDigits(n));
    printf("sum of digits = %d\n", sumDigits(n));
    printf("reverse = %d\n", reverseNumber(n));
    printf("%d\n", isPalindrome(n));
    printf("%d", isArmstrong(n));
}

int countDigits(int n)
{
    int count = 0;
    while (n > 0)
    {
        n /= 10;
        count++;
    }
    return count;
}

int sumDigits(int n)
{
    int sum = 0;
    int digit;

    while (n != 0)
    {
        digit = n % 10;
        n /= 10;
        sum += digit;
    }

    return sum;
}

int reverseNumber(int n)
{
    int reverse = 0;

    while (n != 0)
    {
        reverse = reverse * 10 + (n % 10);
        n /= 10;
    }

    return reverse;
}

int isPalindrome(int n)
{
    if (reverseNumber(n) == n)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isArmstrong(int n)
{
    int power = 0;

    for (int temp = n; temp != 0; temp /= 10)
    {
        power++;
    }

    int digit = 0;
    int sum = 0;
    int temp = n;

    while (temp != 0)
    {
        digit = temp % 10;
        int powDigit = digit;
        for (int i = 1; i < power; i++)
        {
            digit *= powDigit;
        }
        temp /= 10;
        sum += digit;
    }

    if (sum == n)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}