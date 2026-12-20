#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void sort(int *a, int n);
void output(const int *a, int n);

int main() {
    int n, data[10];
    if (input(data, &n) == 0) {
    } else {
        sort(data, n);
        output(data, n);
    }

    return 0;
}

int input(int *a, int *n) {
    int error = 0;
    char check;
    int finished = 0;
    int count = 0;

    for (int i = 0; i < 10 && !error && !finished; i++) {
        int result = (scanf("%d%c", &a[i], &check));

        if (result != 2) {
            error = 1;

        } else {
            count++;

            if (check == ' ') {
            } else if (check == '\n' && i == 9) {
                finished = 1;
            } else if (check == '\n' && i < 9) {
                finished = 1;
                error = 1;
            } else {
                error = 1;
            }
        }
    }

    if (finished && count < 10) {
        error = 1;
    }

    if (!error && !finished) {
        char extra;
        if (scanf("%c", &extra) == 1 && extra != '\n') {
            error = 1;
        }
    }

    if (error) {
        printf("n/a");
        *n = 0;
    } else {
        *n = 10;
    }

    return *n;
}

void sort(int *a, int n) {
    for (int step = 0; step < n - 1; step++) {
        for (int pos = 0; pos < n - 1 - step; pos++) {
            if (a[pos] > a[pos + 1]) {
                int temp = a[pos];
                a[pos] = a[pos + 1];
                a[pos + 1] = temp;
            }
        }
    }
}

void output(const int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
}
