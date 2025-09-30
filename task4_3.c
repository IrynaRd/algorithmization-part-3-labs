#include <stdio.h>
#include <stdlib.h>

int main() {

    const int n = 8;
    int arr[n], i = 0;
    int *ptr = arr;
    *ptr = -100;
    int max = *ptr;
    
    for (i = 1; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++){
        printf("%d, ", *(ptr + i));
    }

    i = 0;

    while (i < n) {
        if (*(ptr + i) % 2 == 0 && *(ptr + i) > max) {
            max = *(ptr + i);
        }
        i++;
    }

    printf("\nMax even number = %d", max);
    
    return 0;
}