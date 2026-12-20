#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void output(int *a, int n);
int max(int *a, int n);
int min(int *a, int n);
double mean(int *a, int n);
double variance(int *a, int n);

void output_result(int max_v, int min_v, double mean_v, double variance_v);

int main() {
    int n, data[NMAX];

    if (input(data, &n) == 0) {
        n = 0;
    }

    if (n == 0) {
    } else {
        output(data, n);
        output_result(max(data, n), min(data, n), mean(data, n), variance(data, n));
    }

    return 0;
}

int input(int *a, int *n) {
    int count = 0;
    int error = 0;
    char check;
    char first_check;
    int i = 0;
    int finished = 0;

    if (scanf("%d%c", n, &first_check) != 2) {
        error = 1;
    } else if (first_check != '\n' && first_check != ' ') {
        error = 1;
    }

    if (*n < 0 || *n > NMAX) {
        error = 1;
    } else {
        while (i < *n && !error && !finished) {
            int result = (scanf("%d%c", &a[i], &check));

            if (result == 2) {
                count++;
                i++;

                if (check == ' ') {
                } else if (check == '\n') {
                    finished = 1;
                } else {
                    error = 1;
                }

            } else {
                error = 1;
            }
        }
    }

    if (error || count != *n) {
        printf("n/a");
        *n = 0;
    }

    return *n;
}

int max(int *a, int n) {
    int max_val = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > max_val) {
            max_val = a[i];
        }
    }

    return max_val;
}
void output_result(int max_v, int min_v, double mean_v, double variance_v);

int min(int *a, int n) {
    int min_val = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] < min_val) {
            min_val = a[i];
        }
    }

    return min_val;
}

double mean(int *a, int n) {
    double final_mean = 0;
    for (int i = 0; i < n; i++) {
        final_mean = final_mean + a[i];
    }

    final_mean = final_mean / n;

    return final_mean;
}

double variance(int *a, int n) {
    double mid = mean(a, n);
    double difference;
    double all_sum = 0.0;
    for (int i = 0; i < n; i++) {
        difference = a[i] - mid;
        difference *= difference;
        all_sum = all_sum + difference;
    }

    return all_sum / n;
}

void output(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\n");
}

void output_result(int max_v, int min_v, double mean_v, double variance_v) {
    printf("%d %d %.6f %.6f", max_v, min_v, mean_v, variance_v);
}
