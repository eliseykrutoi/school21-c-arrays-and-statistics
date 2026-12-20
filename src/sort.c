#include "array_io.h"

static void sort(int *values, int count) {
    for (int end = count - 1; end > 0; --end) {
        bool swapped = false;
        for (int i = 0; i < end; ++i) {
            if (values[i] > values[i + 1]) {
                int temp = values[i];
                values[i] = values[i + 1];
                values[i + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

int main(void) {
    enum { COUNT = 10 };
    int values[COUNT];
    if (!read_values(values, COUNT)) {
        puts("n/a");
        return 1;
    }

    sort(values, COUNT);
    print_array(values, COUNT);
    return 0;
}
