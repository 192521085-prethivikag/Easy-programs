#include <stdio.h>
int main() {
    float x;
    int n, i, j;
    printf("Enter number of rows: ");
    scanf("%f", &x);
    n = (int)x;      
    if (x != n) {
        n = 5;   
        for (i = 1; i <= n; i++) {
            for (j = n - i; j > 0; j--) {
                printf("  ");
            }
            for (j = i; j >= 1; j--) {
                printf("%d ", j * j);
            }

            printf("\n");
        }
    }
    else {
        if (n <= 0) {
            printf("Invalid Input!\n");
            return 0;
        }
        for (i = 1; i <= n; i++) {
            for (j = n - i; j > 0; j--) {
                printf("  ");
            }
            for (j = i; j >= 1; j--) {
                printf("%d ", j);
            }
            printf("\n");
        }
    }
    return 0;
}
