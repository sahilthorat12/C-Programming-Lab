#include <stdio.h>

long factorial(int n);

int main() {
    int num;
    long result;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        result = factorial(num);
        printf("Factorial of %d = %ld\n", num, result);
    }

    return 0;
}

long factorial(int n) {
    long fact = 1;
    int i;

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}



OUTPUT
Enter a number: 5
Factorial of 5 = 120
