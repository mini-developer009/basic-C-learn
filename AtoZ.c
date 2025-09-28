#include <stdio.h>

void printAsciiRange(char start, char end) {
    char ch;
    for (ch = start; ch <= end; ch++) {
        printf("%c = %d\n", ch, ch);
    }
}

int main() {
    printf("A-Z values:\n");
    printAsciiRange('A', 'Z');

    printf("\na-z values:\n");
    printAsciiRange('a', 'z');

    return 0;
}

