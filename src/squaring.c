#include "array_io.h"

_Static_assert(INT_MAX <= 2147483647, "Squaring requires at most 32-bit int inputs");

static long long square(int value) {
    return (long long)value * value;
}

int main(void) {
    enum { CAPACITY = 10 };
    int values[CAPACITY];
    int count = read_array(values, CAPACITY);
    if (!count) {
        puts("n/a");
        return 1;
    }

    for (int i = 0; i < count; ++i) {
        if (i) putchar(' ');
        printf("%lld", square(values[i]));
    }
    putchar('\n');
    return 0;
}
