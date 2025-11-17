#include <stdio.h>
int main() {
    int m, n, i;
    printf("Enter M: ");
    scanf("%d", &m);

    printf("Enter N: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Invalid Input!\n");
        return 0;
    }
    for (i = 1; i <= n; i++) {
        printf("%d x %d = %d\n", i, m, i * m);
    }
    return 0;
}
