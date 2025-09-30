#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 10

int main() {

    int arr[N];
    int tmp;
    int i, j = 0;

    srand(time(NULL)); 

    for (i = 0; i < 10; i++) {
        arr[i] = rand() % 201 - 100; 
    }

    for (i = 0; i < 10; i++){
        printf("%d ", arr[i]);
    }

    printf("\n");

    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                tmp = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = tmp;
            }

        }
    }

    for (i = 0; i < N; i++){
        printf("%d ", arr[i]);
    }

    return 0;

}