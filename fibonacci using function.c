
#include <stdio.h>

void fibo(int n)
{
    int i, a = 0, b = 1, c;

    if (n <= 2)
        return;

    for (i = 2; i < n; i++)
    {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
}

int main()
{
    int n;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive number.\n");
        return 0;
    }

    printf("Fibonacci series: ");

    if (n >= 1)
        printf("0 ");
    if (n >= 2)
        printf("1 ");

    fibo(n);
    printf("\n");

    return 0;
}
