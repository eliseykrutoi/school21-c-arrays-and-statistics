#include <math.h>
#include <stdio.h>
#define NMAX 10

int input(int *a, int n);
void output(const int *a, int n);
void squaring(int *a, int n);

int main() {
    int n, data[NMAX];
    n = input(data, NMAX);
    if (n > 0) {
        squaring(data, n);
        output(data, n);
    }
    return 0;
}

int input(int *a, int n) {
    char ch;
    int valid = 1;
    int result = 0;
    valid = valid && (scanf("%d", &n) == 1) && (n > 0) && (n <= NMAX);
    for (int i = 0; i < n && valid; i++) {
        valid = valid && (scanf("%d", &a[i]) == 1);
    }
    if (valid) {
        scanf("%c", &ch);
        valid = valid && (ch == '\n' || ch == ' ');
    }
    if (valid && n > 0) {
        result = n;
    } else {
        printf("n/a");
        result = 0;
    }
    return result;
}

void output(const int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
}

void squaring(int *a, int n) {
    for (int i = 0; i < n; i++) {
        a[i] = a[i] * a[i];
    }
}
