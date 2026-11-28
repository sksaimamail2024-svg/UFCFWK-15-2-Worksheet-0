#include <stdio.h>

int compare_arrays(const int *a, const int *b, int length) {
    if (a == NULL || b == NULL || length < 0) {
        return 0;
    }

    for (int i = 0; i < length; i++) {
        if (*(a + i) != *(b + i)) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int a[] = {10, 20, 30};
    int b[] = {10, 20, 30};
    int c[] = {10, 50, 30};

    printf("Matching arrays: %d\n", compare_arrays(a, b, 3));
    printf("Different arrays: %d\n", compare_arrays(a, c, 3));
    printf("NULL pointer: %d\n", compare_arrays(a, NULL, 3));

    return 0;
}
