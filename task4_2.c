#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    const int n = 15;
    int arr[n], i = 0, count = 0;
    
    srand(time(NULL)); 

    for (i = 0; i < 15; i++) {
        arr[i]=rand() % 101; 
    }

    for (i = 0; i < 15; i++){
        printf("%d, ", arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] %5 == 0) {
            count += 1;
        }
    }
    printf("\nNumber of multiples of 5: %d", count);

    return 0;

}