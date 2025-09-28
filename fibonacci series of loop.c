
#include <stdio.h>

int main()
{
    int first = 0, second = 1, fibo, count = 0, n;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive number.\n");
        return 0;
    }

    printf("Fibonacci series: ");
    while (count < n)
    {
        if (count == 0)
            fibo = 0;
        else if (count == 1)
            fibo = 1;
        else
        {
            fibo = first + second;
            first = second;
            second = fibo;
        }

        printf("%d ", fibo);
        count++;
    }
    printf("\n");

    return 0;
}

