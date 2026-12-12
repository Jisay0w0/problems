// #include <stdio.h>

// int main()
// {
//     int n = 8, t = 0, b = 0, e = 9, s = 0;

//     long long int sT = 0;
//     if (___)
//     {
//         printf("Range exeeded");
//     }
//     else if (___)
//     {
//         if (_____)
//         {
//             b++;
//         }

//         for (int i = b; ____; ___)
//         {
//             sT = 0;

//             for (int j = 1; __ : j++)
//             {
//                 sT_____;
//             }
//             t = ____;
//             _________;
//         }
//         printf("%d", s);
//     }
//     else
//     {
//         printf("invalid input");
//     }
// }

#include <stdio.h>

int main()
{
    int n = 8, t = 0, b = 0, e = 9, s = 0;

    long long int sT = 0;
    if (n > e)
    {
        printf("Range exceeded");
    }
    else if (n >= 1)
    {
        if (b % 2 == 0)
        {
            b++;
        }

        for (int i = b; i <= n; i += 2)
        {
            sT = 0;

            for (int j = 1; j <= i; j++)
            {
                sT += ((j % 3 != 0 || i % 3 != 0) &&
                       (j % 5 != 0 || i % 5 != 0) &&
                       (j % 7 != 0 || i % 7 != 0));
            }
            t = sT;
            s += t;
        }
        printf("%d", s);
    }
    else
    {
        printf("invalid input");
    }
}