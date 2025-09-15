#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    puts("Input a number of the day:");
    scanf("%d", &n);

    switch(n) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            printf("Working day!");
            break;
        case 6:
            printf("Saturday");
            break;
        case 7:
            printf("Sunday");
            break;
        default: printf("Error! Wrong number.");
    }
    return 0;

}