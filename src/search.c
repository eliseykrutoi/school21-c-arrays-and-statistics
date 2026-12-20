#include <math.h>
#include <stdio.h>
#define NMAX 30

int input(int *a, int *n);
double mean(int *a, int n);
int is_even(int x);
int mean_compare(int x, double mean);
int is_not_zero(int x);
int is_three_sigma(int x, double mean, double sigma);
int find_first_match(int *a, int n, double mean, double sigma);
double variance(int *a, int n);

int main() {
    int n, data[NMAX];

    if (input(data, &n) == 0) {
        printf("n/a");
    }
    double m = mean(data, n);
    double v = variance(data, n);
    double sigma = sqrt(v);

    if (n == 0) {
    } else {
        int result = find_first_match(data, n, m, sigma);
        printf("%d", result);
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

double mean(int *a, int n) {
    double final_mean = 0;
    for (int i = 0; i < n; i++) {
        final_mean = final_mean + a[i];
    }

    final_mean = final_mean / n;

    return final_mean;
}

int is_even(int x) { return x % 2 == 0; }

int mean_compare(int x, double mean) { return x >= mean; }

int is_not_zero(int x) { return x != 0; }

int is_three_sigma(int x, double mean, double sigma) {
    int result = 0;
    double check_up = mean + 3 * sigma;
    double check_down = mean - 3 * sigma;
    if (x < check_up && x > check_down) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

int find_first_match(int *a, int n, double mean, double sigma) {
    int result = 0;
    for (int i = 0; i < n; i++) {
        if (is_even(a[i]) && is_not_zero(a[i]) && mean_compare(a[i], mean) &&
            is_three_sigma(a[i], mean, sigma)) {
            result = a[i];
        }
    }

    return result;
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
