#include <float.h>
#include <math.h>

#include "array_io.h"
#include "statistics.h"

static int find_first_match(const int *values, int count) {
    long double average = mean(values, count);
    long double radius = 3.0L * sqrtl(variance(values, count, average));
    /* Allow for rounding at the inclusive upper boundary. */
    long double tolerance = 32.0L * LDBL_EPSILON * (fabsl(average) + radius);
    for (int i = 0; i < count; ++i) {
        int value = values[i];
        if (value != 0 && value % 2 == 0 && value >= average &&
            value - average <= radius + tolerance) {
            return value;
        }
    }
    return 0;
}

int main(void) {
    enum { CAPACITY = 30 };
    int values[CAPACITY];
    int count = read_array(values, CAPACITY);
    if (!count) {
        puts("n/a");
        return 1;
    }

    printf("%d\n", find_first_match(values, count));
    return 0;
}
