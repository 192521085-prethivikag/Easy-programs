#include <stdio.h>
int main() {
    char num[100], rev[100];
    char *p = num;
    int j = 0;
    printf("Enter Number: ");
    scanf("%s", num);
    while (*p != '\0') {
        p++;
    }
    p--; 
    if (num[0] == '-') {
        rev[j++] = '-';
        p = num;        
        while (*p != '\0') p++;   
        p--;            
        while (p != num) {   
            rev[j++] = *p;
            p--;
        }
    } else {
        while (p >= num) {
            rev[j++] = *p;
            p--;
        }
    }
    rev[j] = '\0';
    printf("Reverse Number: %s\n", rev);
    return 0;
}
