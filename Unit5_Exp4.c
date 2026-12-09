#include <stdio.h>

int main() {
    int num;
    int *ptr;
    int **pptr;

    printf("Enter an integer value: ");
    scanf("%d", &num);

    ptr = &num;
    pptr = &ptr;

    printf("\nValue of num (direct) = %d\n", num);
    printf("Value via ptr (*ptr) = %d\n", *ptr);
    printf("Value via pptr (**pptr) = %d\n", **pptr);

    printf("\nAddress of num = %p\n", (void*)&num);
    printf("Value stored in ptr = %p\n", (void*)ptr);
    printf("Value stored in pptr (*pptr) = %p\n", (void*)*pptr);

    printf("Address of ptr (&ptr) = %p\n", (void*)&ptr);
    printf("Value stored in pptr itself = %p\n", (void*)pptr);

    return 0;
}






OUTPUT
Enter an integer value: 25

Value of num (direct) = 25
Value via ptr (*ptr) = 25
Value via pptr (**pptr) = 25

Address of num = 1000
Value stored in ptr = 1000
Value stored in pptr (*pptr) = 1000
Address of ptr (&ptr) = 2000
Value stored in pptr itself = 2000
