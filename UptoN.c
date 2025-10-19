#include <stdio.h>
int main(void){
    int n;
    printf("Enter number: ");
    if (scanf("%d", &n) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    if (n < 0) {
        printf("No numbers to print for negative n\n");
        return 0;
    }

    for (int i = 0; i <= n; ++i)
        printf("%d\n", i);

    return 0;
}