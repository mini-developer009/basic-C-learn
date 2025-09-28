#include <stdio.h>

int main() {
    int number;

    printf("Hexadecimal number = ");
    scanf("%x", &number);   // Read hexadecimal input

    printf("Decimal number = %d\n", number);

    return 0;
}
