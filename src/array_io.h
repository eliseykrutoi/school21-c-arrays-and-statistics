#ifndef ARRAY_IO_H
#define ARRAY_IO_H

#include <ctype.h>
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>

/* Accumulate the magnitude without overflowing on INT_MIN. */
static inline bool read_integer(int *value, int *separator) {
    int ch;
    do {
        ch = getchar();
    } while (isspace(ch));

    bool negative = ch == '-';
    if (negative || ch == '+') ch = getchar();
    if (!isdigit(ch)) return false;

    unsigned int limit = negative ? 0u - (unsigned int)INT_MIN : (unsigned int)INT_MAX;
    unsigned int magnitude = 0;
    while (isdigit(ch)) {
        unsigned int digit = (unsigned int)(ch - '0');
        if (magnitude > (limit - digit) / 10) return false;
        magnitude = magnitude * 10 + digit;
        ch = getchar();
    }
    if (ch != EOF && !isspace(ch)) return false;

    if (negative) {
        *value = magnitude == limit ? INT_MIN : -(int)magnitude;
    } else {
        *value = (int)magnitude;
    }
    *separator = ch;
    return !ferror(stdin);
}

static inline bool read_values(int *values, int count) {
    int separator = EOF;
    for (int i = 0; i < count; ++i) {
        if (!read_integer(&values[i], &separator)) return false;
    }

    /* Reject extra data on the final line, including partially parsed tokens. */
    while (separator != EOF && separator != '\n' && isspace(separator)) {
        separator = getchar();
    }
    return (separator == EOF || separator == '\n') && !ferror(stdin);
}

static inline int read_array(int *values, int capacity) {
    int count, separator;
    if (!read_integer(&count, &separator) || count < 1 || count > capacity) return 0;
    return read_values(values, count) ? count : 0;
}

static inline void print_array(const int *values, int count) {
    for (int i = 0; i < count; ++i) {
        if (i) putchar(' ');
        printf("%d", values[i]);
    }
    putchar('\n');
}

#endif
