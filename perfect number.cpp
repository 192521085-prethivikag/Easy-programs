.#include <stdio.h>
int main() {
    int n, i,g=0;
    printf("Enter the number: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid Input\n");
        return 0;
    }
    for (i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            g+= i;
        }
    }
    if (g==n)
        printf("It is a Perfect Number\n");
    else
        printf("It is Not a Perfect Number\n");
    return 0;
}

