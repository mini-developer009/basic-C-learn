

#include <stdio.h>

int main()
{
    int n, i, k, flag = 0;

    printf("Enter the decimal number: ");
    scanf("%d", &n);

    printf("Binary number is: ");

    for (i = 31; i >= 0; i--)
    {
        k = n >> i;
        if (k & 1)
        {
            printf("1");
            flag = 1; // found the first 1
        }
        else if (flag) // print 0s only after first 1
        {
            printf("0");
        }
    }

    if (!flag) // if number is 0
        printf("0");

    printf("\n");

    return 0;
}

