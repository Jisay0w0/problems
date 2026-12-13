#include <stdio.h>

int main()
{

    int m = 3, n = 8;
    int *r = &m;
    *r = *r + n;
    r = &n;
    *r = 1;
    printf("%d %d", m, n);
}