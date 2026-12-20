#ifndef STATISTICS_H
#define STATISTICS_H

/* Call only after validating that the array is nonempty. */
static inline void maxmin(const int *values, int count, int *maximum, int *minimum) {
    *maximum = *minimum = values[0];
    for (int i = 1; i < count; ++i) {
        if (values[i] > *maximum) *maximum = values[i];
        if (values[i] < *minimum) *minimum = values[i];
    }
}

static inline long double mean(const int *values, int count) {
    long double sum = 0;
    for (int i = 0; i < count; ++i) sum += values[i];
    return sum / count;
}

static inline long double variance(const int *values, int count, long double average) {
    long double sum = 0;
    for (int i = 0; i < count; ++i) {
        long double deviation = values[i] - average;
        sum += deviation * deviation;
    }
    return sum / count;
}

#endif
