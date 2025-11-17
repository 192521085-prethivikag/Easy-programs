#include <stdio.h>
int main() {
    int n,i,fact;
	fact = 1;  
    printf("Enter the number to find factorial: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial does not exist for negative numbers.\n");
        return 0;
    }
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    printf("%lld\n", fact);
    return 0;
}

