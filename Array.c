
#include <stdio.h>

int main()
{
    int i, x[10];

    // Input 10 numbers
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &x[i]);
    }

    // Print all numbers
    printf("You entered:\n");
    for (i = 0; i < 10; i++)
    {
        printf("%d\n", x[i]);
    }

    return 0;
}


