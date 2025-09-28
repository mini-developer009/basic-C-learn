
#include <stdio.h>

int main()
{
    int i, n;
    int x[100];

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive number.\n");
        return 0;
    }

    // First two terms
    x[0] = 0;
    if (n > 1) x[1] = 1;

    // Generate remaining terms
    for (i = 2; i < n; i++)
    {
        x[i] = x[i-1] + x[i-2];
    }

    // Print the series
    printf("Fibonacci series: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", x[i]);
    }
    printf("\n");

    return 0;
}

