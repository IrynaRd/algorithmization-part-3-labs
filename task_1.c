#include <stdio.h>
#include <stdlib.h>


int main() {
    int n;
    puts("Input number: ");
    scanf("%d", &n);

    if (n%10 == 0) printf("the last symbol is 0\n"); 
    else printf("the last symbol isn't a 0\n");
    system("pause");
    
    return 0;
    
}