#include <stdio.h>

void countPal(int *x, int size, int *count);
void champion(int *x, int *answer, int size);
int changer(int *x, int size, int num);

int main()
{
    int arr[] = {121, 4825, 39, 7007, 86, 555};
    int pal = 0;
    countPal(arr, sizeof(arr) / sizeof(int), &pal);


    int champ = 0;
    champion(arr, &champ, sizeof(arr) / sizeof(int));

    changer(arr, sizeof(arr) / sizeof(int), champ);

    printf("%d \n", pal);
    printf("%d \n", champ);
   
    for (int i = 0; i < sizeof(arr) / sizeof(int); i++)
    {
        printf("%d ", arr[i]);
    }
}

void countPal(int *x, int size, int *count)
{
    for (int i = 0; i < size; i++)
    {
        int rev = 0;
        int temp = *(x + i);

        for (int j = temp; j > 0; j /= 10)
        {
            rev = rev * 10 + (j % 10);
        }

        if (rev == temp)
        {
            *count += 1;
        }
    }
}

void champion(int *x, int *answer, int size)
{
    int largest = 0;
    for (int i = 0; i < size; i++)
    {

        int sum = 0;
        int temp = *(x + i);
        // printf("temp = %d\n", temp);
        for (int j = temp; j > 0; j /= 10)
        {
            int digit = j % 10;
            sum += digit;
        }

        // printf("sum = %d\n", sum);
        // printf("*answer = %d\n", *answer);
        if (sum > largest)
        {
            largest = sum;
            *answer = temp;
        }
    }
}

int changer(int *x, int size, int num)
{
    for (int i = 0; i < size; i++)
    {
        if (num == *(x + i))
        {
            int rev = 0;
            for (; num > 0; num /= 10)
            {
                rev = rev * 10 + num % 10;
            }
            *(x + i) = rev;
        }
    }
}