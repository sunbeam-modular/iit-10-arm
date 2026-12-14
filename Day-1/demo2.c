#include<stdio.h>

// Function-like macro to calculate square
#define SQR(n) ((n) * (n))

int main()
{
    int num = 5;
    int res = num * num;

    printf("num : %d\n", res);

    int x = 4;

    res = SQR(x);
    printf("Square of x : %d\n", res);

    res = SQR(9);
    printf("Square of 9 : %d\n", res);

    res = SQR(x + 1);
    printf("Square of x+1 : %d\n", res);

    return 0;
}