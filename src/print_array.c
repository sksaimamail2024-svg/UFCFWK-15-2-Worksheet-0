#include <stdio.h>

void print_array(int *arr, int width, int height) {
    if (arr == NULL || width <= 0 || height <= 0) {
        return;
    }

    for (int row = 0; row < height; row++) {
        for (int col = 0; col < width; col++) {
            printf("%d\t", *(arr + row * width + col));
        }

        printf("\n");
    }
}

int main(void) {
    int arr[6] = {10, 20, 30, 40, 50, 60};

    printf("Two-dimensional array:\n");

    print_array(arr, 3, 2);

    return 0;
}
