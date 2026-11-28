#include <stdio.h>

int main(void) {
    FILE *file = fopen("foo.txt", "r");
    int number;
    int sum = 0;

    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    while (fscanf(file, "%d", &number) == 1) {
        sum += number;
    }

    fclose(file);

    printf("Total sum: %d\n", sum);

    return 0;
}
