#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 10

void sort(int size, int *arr) {
    int i, j, tmp;
    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - i - 1; j++) {
            if (*(arr + j) > *(arr + j +1)) {
                tmp = *(arr + j +1);
                *(arr + j +1) = *(arr + j);
                *(arr + j) = tmp;
            }

        }
    }
}

int main() {
    int i;
    int arr[N];
    srand(time(NULL));
    
    for (i = 0; i < 10; i++) {
        arr[i] = rand() % 201 - 100; 
    }

    for (i = 0; i < 10; i++){
        printf("%d ", arr[i]);
    }

    printf("\n");

    sort(N, arr);

    for (i = 0; i < N; i++){
        printf("%d ", arr[i]);
    }
    return 0;

}