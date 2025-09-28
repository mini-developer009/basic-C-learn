#include <stdio.h>

int main() {
    int i = 1;

print:  // label (can be named anything)
    printf("%d ", i);
    i++;

    if (i < 5) {
        goto print;  // jump back to the label
    }

    return 0;
}
