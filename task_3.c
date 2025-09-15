#include <stdio.h>
#include <stdlib.h>

int main() {
    char s;
    puts("Input a letter:");
    scanf("%c", &s);

    switch(s) {
        case 'c':
            printf("Chamomile\n");
            break;
        case 's':
            printf("Sunflower\n");
            break;
        case 'v':
            printf("Violet\n");
            break;
        case 'b':
            printf("Bluebell\n");
            break;
        case 'r':
            printf("Rose\n");
            break;
        default: printf("Error! There's no flowers starting from this letter.\n");
    }
    return 0;
}