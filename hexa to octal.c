#include <stdio.h>

int main() {
    int number;

    printf("Hexadecimal number = ");
    scanf("%x", &number);   // Input in hexadecimal format

    printf("Octal number = %o\n", number);

    return 0;
}
