#include <stdio.h>

int main() {
    char str[100];
    int i, length = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    while (str[length] != '\0') {
        length++;
    }

    printf("\nLength of string = %d\n", length);

    printf("Reverse of string = ");
    for (i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\n");

    return 0;
}





OUTPUT
Enter a string: Hello

Length of string = 5
Reverse of string = olleH
