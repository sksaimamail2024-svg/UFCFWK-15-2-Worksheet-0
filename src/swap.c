#include <stdio.h>

void swap(void *x, void *y) {
    if (x == NULL || y == NULL) {
        return;
    }

    int *a = (int *)x;
    int *b = (int *)y;

    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x = 10;
    int y = 20;

    printf("Before swap: x = %d, y = %d\n", x, y);

    swap(&x, &y);

    printf("After swap: x = %d, y = %d\n", x, y);

    return 0;
}
