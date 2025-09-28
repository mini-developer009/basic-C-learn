#include <stdio.h>

// Function to multiply two numbers
int mul(int x, int y)
{
    return x * y;
}

int main()
{
    int a, b, result;

    printf("Enter two numbers to multiply: ");
    scanf("%d %d", &a, &b);

    result = mul(a, b);

    printf("Multiplication result: %d\n", result);

    return 0;
}
