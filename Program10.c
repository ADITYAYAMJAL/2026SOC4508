#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    int i;

    for (i = 1; i <= n; i++)
        fact *= (unsigned long long)i;

    return fact;
}

int main(void) {
    int n;

    printf("Enter a non-negative integer (0-20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20) {
        printf("Please enter a number between 0 and 20.\n");
        return 1;
    }

    printf("Factorial of %d = %llu\n", n, factorial(n));
    return 0;
}
