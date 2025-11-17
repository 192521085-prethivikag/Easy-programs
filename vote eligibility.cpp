#include <stdio.h>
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
}

