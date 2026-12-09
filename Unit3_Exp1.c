#include <stdio.h>

int main() {
    int intArr[5];
    float floatArr[5];
    char charArr[5];
    int i;

    printf("Enter 5 integer elements: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &intArr[i]);
    }

    printf("Enter 5 float elements: ");
    for (i = 0; i < 5; i++) {
        scanf("%f", &floatArr[i]);
    }

    printf("Enter 5 characters: ");
    for (i = 0; i < 5; i++) {
        scanf(" %c", &charArr[i]);
    }

    printf("\nInteger Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %d\tAddress = %p\n",
               intArr[i], (void*)&intArr[i]);
    }

    printf("\nFloat Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %.2f\tAddress = %p\n",
               floatArr[i], (void*)&floatArr[i]);
    }

    printf("\nCharacter Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %c\tAddress = %p\n",
               charArr[i], (void*)&charArr[i]);
    }

    return 0;
}





OUTPUT
Enter 5 integer elements: 10 20 30 40 50
Enter 5 float elements: 1.1 2.2 3.3 4.4 5.5
Enter 5 characters: A B C D E

Integer Array:
Value = 10    Address = 1000
Value = 20    Address = 1004
Value = 30    Address = 1008
Value = 40    Address = 1012
Value = 50    Address = 1016

Float Array:
Value = 1.10  Address = 1020
Value = 2.20  Address = 1024
Value = 3.30  Address = 1028
Value = 4.40  Address = 1032
Value = 5.50  Address = 1036

Character Array:
Value = A     Address = 1040
Value = B     Address = 1041
Value = C     Address = 1042
Value = D     Address = 1043
Value = E     Address = 1044
