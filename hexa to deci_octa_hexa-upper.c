#include <stdio.h>

int main() {
    int number;

    printf("Enter a hexadecimal number: ");
    scanf("%x", &number);

    printf("Decimal: %d\n", number);
    printf("Octal: %o\n", number);
    printf("Hexadecimal: %X\n", number); // uppercase hex output

    return 0;
}
