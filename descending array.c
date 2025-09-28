#include <stdio.h>

int main()
{
    int i, j, k, n, Temp;

    printf("Enter the array size: ");
    scanf("%d", &n);

    int x[n];

    // Input array elements
    for (i = 0; i < n; i++)
    {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &x[i]);
    }

    // Sorting in descending order
    for (j = 0; j < n - 1; j++)
    {
        for (k = j + 1; k < n; k++)
        {
            if (x[j] < x[k])
            {
                Temp = x[j];
                x[j] = x[k];
                x[k] = Temp;
            }
        }
    }

    // Printing sorted array
    printf("\nArray in descending order: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", x[i]);
    }
    printf("\n");

    return 0;
}
