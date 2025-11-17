1.#include <stdio.h>
#include <math.h>
int main() {
    int x, n, choice;
    double ans;
    printf("Enter first number: ");
    scanf("%d", &x);
    printf("Enter second number: ");
    scanf("%d", &n);
    printf("\nChoices:\n");
    printf("1. Pow(X, N)\n");
    printf("2. Add(X, N)\n");
    printf("3. Sub(X, N)\n");
    printf("4. Mul(X, N)\n");
    printf("5. Div(X, N)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    if (choice == 1) {
        ans= pow(x, n);
        printf("Pow(%d, %d) = %.0f\n", x, n,ans);
    }
    else if (choice == 2) {
        ans= x + n;
        printf("Add(%d, %d) = %.0f\n", x, n,ans);
    }
    else if (choice == 3) {
        ans= x - n;
        printf("Sub(%d, %d) = %.0f\n", x, n,ans);
    }
    else if (choice == 4) {
        ans = x * n;
        printf("Mul(%d, %d) = %.0f\n", x, n,ans);
    }
    else if (choice == 5) {
        if (n == 0) {
            printf("Error: Division by zero not allowed.\n");
        } else {
            ans= (double)x / n;
            printf("Div(%d, %d) = %.2f\n", x, n,ans);
        }
    }
    else {
        printf("Invalid choice!\n");
    }

    return 0;
}*/
/*2.FACTORIAL 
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
}*/
/*3.#include <stdio.h>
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
}*/
/*4.#include <stdio.h>
int main(){
	int n,s,c;
	printf("enter the number:");
	scanf("%d",&n);
	s=n*n;
	c=n*n*n;
	printf("square of the number is %d:",s);
	printf("cube of the number is%d:",c);
}*/
/*5.#include <stdio.h>
int main(){
	int age,n;
	printf("enter the age:");
	scanf("%d",&age);
	if (age>=18) printf("eligible to vote");
	else {
		printf("not eligible to vote");
	n=18-age;
	printf("years left to vote %d:\n",n);
	}
}*/
/*6.#include <stdio.h>
int main() {
    int num;
    printf("Enter the number : ");
    scanf("%d", &num);
    if (num % 2 == 0)
        printf("The given number is even");
    else
        printf("The given number is odd");
    return 0;
}*/
/*7.#include <stdio.h>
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
        if (i % 10 == R)   // skip numbers ending with R
            continue;
        printf("%d, ", i);
    }
    return 0;
}*/



