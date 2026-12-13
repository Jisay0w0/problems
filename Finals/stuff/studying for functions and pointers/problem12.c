#include <stdio.h>

#define ROW 3
#define COL 4
int divisorCounter(int *arr);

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
        divisorCounter(arr, &i, &largest);
        printf("%d ", largest);
    }
}

int divisorCounter(int *arr, int *i, int *largest)
{

}