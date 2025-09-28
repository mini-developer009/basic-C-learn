


#include <stdio.h>

int main()
{
    int i, j, temp;
    int x[5] = {8, 3, 1, 6, 2};

    // Sorting in ascending order
    for (i = 0; i < 5; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (x[i] > x[j])
            {
                temp = x[i];
                x[i] = x[j];
                x[j] = temp;
            }
        }
    }

    // Printing sorted array
    printf("Sorted array: ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", x[i]);
    }
    printf("\n");

    return 0;
}

