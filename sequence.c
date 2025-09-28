#include <stdio.h>

int main()
{
    int n, i;
    double sum = 0.0;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("\nSeries: ");
    for (i = 1; i <= n; i++)
    {
        sum += 1.0 / i;

        if (i == 1)
            printf("1");
        else
            printf(" + (1/%d)", i);
    }

    printf("\nThe sum of the given series is: %.2lf\n", sum);

    return 0;
}
