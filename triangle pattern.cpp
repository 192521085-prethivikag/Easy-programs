#include <stdio.h>
int main() {
    float x;
    int n, i, j;
    printf("Enter number of lines: ");
    scanf("%f", &x);
    if (x > 0 && x < 1) {
        n = (int)(x * 10);   
        for (i = 1; i <= n; i++) {
            float value = i * 0.1;   
            for (j = 1; j <= i; j++) {
                printf("%.1f  ", value);
            }
            printf("\n");
        }
    }
    else if (x >= 1) {
        n = (int)x;

        for (i = 1; i <= n; i++) {
            for (j = 1; j <= i; j++) {
                printf("%d  ", i);
            }
            printf("\n");
        }
    }
    else {
        printf("Invalid Input!\n");
    }
    return 0;
}
