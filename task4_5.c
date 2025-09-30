#include<stdio.h>
#include <stdlib.h>
#include <string.h>
#define K 80

int main() {
    char str_1[K], result[K*2];
    int len_1, len_2, len_res;
    char str_2[K] = "The letter was sent for your address.";

    printf("Enter the address:\n");
    gets(str_1);

    len_1 = strlen(str_1);
    len_2 = strlen(str_2);

    strcpy(result, str_1);
    strcat(result, " - ");
    strcat(result, str_2);
    len_res = strlen(result);

    printf("\nResult: %s\n", result);
    printf("\nlen_1 = %d, len_2 = %d, len_res = %d", len_1, len_2, len_res);

    return 0;
}