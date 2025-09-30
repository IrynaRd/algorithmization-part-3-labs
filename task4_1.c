#include <stdio.h>
#include <stdlib.h>

int main() {
    puts("Input 6 integers:");
    
    int arr[6];
    double average = 0, sum = 0, count = 0;


    for (int i=0; i < 6; i+=1) {
        scanf("%d", &arr[i]);
    }

    for (int i=0; i < 6; i += 1) {
        if (arr[i] % 2 ==0) {
            sum += arr[i];
            count += 1;
        }
    }

    if (count > 0) {
        average = sum / count;
        printf("average = %.1f", average);
    } else {
        printf("No even numbers");
    }



    return 0;
}