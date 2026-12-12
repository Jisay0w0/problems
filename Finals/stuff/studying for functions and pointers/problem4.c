#include <stdio.h>

// Walk through the array keeping a running sum. As soon as the running sum goes above limit, set that element and every element after it to 0. Elements before that point stay unchanged. Assume all values are positive.

int zeroPastLimit(int arr[], int len, int limit);
void print(int arr[], int n);
int main()
{
    int n = 0;
    int limit = 0;
    printf("enter the size of the array: ");
    scanf("%d", &n);
    printf("enter the limit: ");
    scanf("%d", &limit);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        int input;
        printf("enter number: ");
        scanf("%d", &input);
        arr[i] = input;
    }

    zeroPastLimit(arr, n, limit);
    print(arr, n);
}

void print(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}
int zeroPastLimit(int arr[], int len, int limit)
{
    int sum = 0;

    for (int i = 0; i < len; i++)
    {
        sum += arr[i];
        if (sum > limit)
        {
            sum -= arr[i];
            arr[i] = 0;
        }
        if (sum > limit)
        {
            for (int j = i + 1; j < len; j++)
            {
                arr[j] = 0;
            }
        
        }

        //    else if (arr[i + 1] + sum < limit)
    }
}