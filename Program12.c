#include <stdio.h>

int main(void) {
    int number;
    int *ptr;

    printf("Enter an integer: ");
    scanf("%d", &number);

    ptr = &number;

    printf("Value using variable: %d\n", number);
    printf("Address using variable: %p\n", (void *)&number);
    printf("Value using pointer: %d\n", *ptr);
    printf("Address stored in pointer: %p\n", (void *)ptr);

    return 0;
}
