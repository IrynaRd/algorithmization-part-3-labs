#include <stdio.h>
#include <stdlib.h>

int main() {
    int x, y;
    int i;
    puts("Input two numbers:");
    scanf("%d,%d", &x, &y);
    
    if (x>y) i = y;
    else i = x;
    
    if (i <= 0) {
        if (i <= -100) printf("%d <= -100", i);
        else printf("-99 <= %d <= 0", i);
    } else {
        if (i >= 100) printf("%d >= 100", i);
        else printf("1 <= %d < 100", i);
    }
    return 0;
}