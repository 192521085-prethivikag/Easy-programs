#include <stdio.h>
int main() {
    int P, Q, R;
    printf("P = ");
    scanf("%d", &P);
    printf("Q = ");
    scanf("%d", &Q);
    printf("R = ");
    scanf("%d", &R);
    printf("Numbers are = ");
    for (int i = P; i <= Q; i++) {
        if (i % 10 == R)   
            continue;
        printf("%d, ", i);
    }
    return 0;
}

