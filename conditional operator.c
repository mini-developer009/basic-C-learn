#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    c = (a > b) ? a : b;

    printf("The larger number is: %d\n", c);

    return 0;
}
