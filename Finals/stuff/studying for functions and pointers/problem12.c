#include <stdio.h>

#define ROW 3
#define COL 4

int divisorCounter(int *arr, int i, int limit, int *largest);
void swap(int *arr, int limit, int largest);

int main()
{
    int arr[ROW][COL] = {{7, 12, 5, 16},
                         {9, 11, 6, 4},
                         {13, 8, 5, 18}};

    int colSize = sizeof(arr[0]) / sizeof(int);
    int rowSize = sizeof(arr) / sizeof(arr[0]);
    // printf("%d %d\n", rowSize, colSize);

    for (int i = 0; i < rowSize; i++)
    {
        int largest = 0;
        divisorCounter(&arr[i][0], i, colSize, &largest);
        swap(&arr[i][0], colSize, largest);
        // printf("%d ", largest);
    }
    for (int i = 0; i < rowSize; i++)
    {
        for (int j = 0; j < colSize; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int divisorCounter(int *arr, int i, int limit, int *largest)
{
    int temp = 0;
    for (int j = 0; j < limit; j++)
    {

        int count = 0;
        int x = *(arr + j);
        // printf("%d ", x);

        for (int k = 1; k <= x / 2; k++)
        {
            if (x % k == 0)
            {
                count++;
            }
        }
        if (count > temp)
        {
            temp = count;
            *largest = x;
        }
    }
    // printf("\n");
}

void swap(int *arr, int limit, int largest)
{
    for (int i = 0; i < limit; i++)
    {
        if (largest == *(arr + i))
        {
            int temp = *(arr + 0);
            *(arr + 0) = largest;
            *(arr + i) = temp;
        }
    }
}