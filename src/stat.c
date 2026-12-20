#include "array_io.h"
#include "statistics.h"

int main(void) {
    enum { CAPACITY = 10 };
    int values[CAPACITY];
    int count = read_array(values, CAPACITY);
    if (!count) {
        puts("n/a");
        return 1;
    }

    int maximum, minimum;
    maxmin(values, count, &maximum, &minimum);
    long double average = mean(values, count);
    long double spread = variance(values, count, average);

    print_array(values, count);
    printf("%d %d %.6Lf %.6Lf\n", maximum, minimum, average, spread);
    return 0;
}
