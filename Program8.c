#include <stdio.h>

int main(void) {
    int number;
    int *ptr;
    int **doublePtr;

    printf("Enter an integer: ");
    scanf("%d", &number);

    ptr = &number;
    doublePtr = &ptr;

    printf("Value of variable: %d\n", number);
    printf("Value through pointer: %d\n", *ptr);
    printf("Value through double pointer: %d\n", **doublePtr);
    printf("Address of variable: %p\n", (void *)&number);
    printf("Address stored in pointer: %p\n", (void *)ptr);
    printf("Address stored in double pointer: %p\n", (void *)doublePtr);

    return 0;
}
