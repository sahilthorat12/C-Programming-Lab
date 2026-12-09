#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data data;

    printf("Size of union Data = %lu bytes\n",
           (unsigned long)sizeof(data));

    data.i = 65;
    printf("\nAfter assigning data.i = 65:\n");
    printf("data.i = %d\n", data.i);

    data.f = 3.14f;
    printf("\nAfter assigning data.f = 3.14:\n");
    printf("data.f = %.2f\n", data.f);

    data.c = 'A';
    printf("\nAfter assigning data.c = 'A':\n");
    printf("data.c = %c\n", data.c);

    printf("\nAll members share the same memory address: %p\n",
           (void*)&data);

    return 0;
}






OUTPUT
Size of union Data = 4 bytes

After assigning data.i = 65:
data.i = 65

After assigning data.f = 3.14:
data.f = 3.14

After assigning data.c = 'A':
data.c = A

All members share the same memory address: 1000
