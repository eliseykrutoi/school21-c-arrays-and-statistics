#include "array_io.h"
#include "statistics.h"

int main(void) {
    enum { COUNT = 3 };
    int values[COUNT];
    if (!read_values(values, COUNT)) {
        puts("n/a");
        return 1;
    }

    int maximum, minimum;
    maxmin(values, COUNT, &maximum, &minimum);
    printf("%d %d\n", maximum, minimum);
    return 0;
}
