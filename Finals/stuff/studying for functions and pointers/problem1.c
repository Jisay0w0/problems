#include <stdio.h>
// 2d array lab(On a matrix change the values on the diagonal and anti diagonal as the nearest prime)

int primeChanging(int x);

int main()
{
    int arr[5][5] = {{0, 0, 0, 0, 0},
                     {0, 0, 0, 0, 0},
                     {0, 0, 4, 0, 0},
                     {0, 0, 0, 0, 0},
                     {0, 0, 0, 0, 0}};

    for (int i = 0, j = 0; i < 5 && j < 5; i++, j++)
    {
        int w = arr[i][j];
        arr[i][j] = primeChanging(w);
    }
    for (int i = 4, j = 0; i >= 0 && j < 5; i--, j++)
    {
        int w = arr[i][j];
           if (i == j)
        {
            continue;
        }
        arr[i][j] = primeChanging(w);
        }

    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}

int primeChanging(int x)
{
    int y = x;

    if (x <= 1 || x == 2)
    {
        y = 2;
    }
    else
    {
        while (x > 2)
        {
            int flag = 1;
            for (int divisor = 2; divisor * divisor <= x; divisor++)
            {
                if (x % divisor == 0)
                {
                    flag = 0;
                }
            }
            if (flag == 1)
            {
                y = x;
                break;
            }
            else if (x % 2 == 0)
            {
                x--;
            }
            else
            {
                x -= 2;
            }
        }
    }
    return y;
}