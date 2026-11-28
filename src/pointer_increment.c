#include <stdio.h>

int main(void) {
    int n = 10;

    printf("Original value: %d\n", n);

    int *ptr_to_n = &n;

    (*ptr_to_n)++;

    printf("Updated value: %d\n", n);

    return 0;
}
