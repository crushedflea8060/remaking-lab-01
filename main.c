#include <stdlib.h>
#include <stdio.h>

int main(void)
{
    const int NUMITEMS = 10;
    double max = 0.0;
    double min = 0.0;
    double sum = 0.0;
    double mean = 0.0;

    double *array = malloc(NUMITEMS * sizeof *array);
    if (array == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }

    for (int x = 0; x < NUMITEMS; x++) {
        printf("#%i: ", x + 1);
        if (scanf("%lf", &array[x]) != 1) {
            fprintf(stderr, "Invalid input on item %i\n", x + 1);
            free(array);
            return 1;
        }
    }

    for (int x = 0; x < NUMITEMS; x++) {
        if (x == 0) {
            max = min = array[x];
        } else {
            if (array[x] < min) min = array[x];
            if (array[x] > max) max = array[x];
        }
        sum += array[x];
    }

    mean = sum / (double)NUMITEMS;

    printf("Sum: %f\n", sum);
    printf("Avg: %f\n", mean);
    printf("Min: %f\n", min);
    printf("Max: %f\n", max);

    free(array);
    return 0;
}
