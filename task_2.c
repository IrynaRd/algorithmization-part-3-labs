#include <stdio.h>
#include <stdlib.h>

int main() {
    int x, y;

    puts("Input two numbers via comma:");
    scanf("%d,%d", &x, &y);

    if (x > y) {
        if (y%2 == 0) printf("y = %d < x is an even number", y);
        else printf("y = %d < x is an odd number", y);
    } else {
        if (x%2 == 0) printf("x = %d < y is an even number", x);
        else printf("x = %d < y is an odd number", x);
    }

    return 0;

}