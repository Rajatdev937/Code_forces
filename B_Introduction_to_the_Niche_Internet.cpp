#include <stdio.h>
#include <stdlib.h>

int cmp(const void *x, const void *y) {
    long long a = *(const long long *)x, b = *(const long long *)y;
    return (a > b) - (a < b);
}

/* Input */
void readInput(long long *a, int n) {
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);
}

/* Processing: returns 1 if possible, and fills res */
int solve(long long *a, int n, int k, long long *res) {
    qsort(a, n, sizeof(long long), cmp);

    long long mx = a[n - 1];
    int c = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == mx) c++;

    if (k < c) return 0;

    int idx = 0;
    for (int i = n - k; i < n; i++) res[idx++] = a[i];       // top k ascending
    for (int i = n - k - 1; i >= 0; i--) res[idx++] = a[i];  // rest descending
    return 1;
}

/* Display */
void display(long long *res, int n) {
    for (int i = 0; i < n; i++) printf("%lld ", res[i]);
    printf("\n");
}

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, k;
        scanf("%d %d", &n, &k);
        long long *a = (long long *)malloc(n * sizeof(long long));
        long long *res = (long long *)malloc(n * sizeof(long long));
        readInput(a, n);
        if (solve(a, n, k, res)) {
            printf("YES\n");
            display(res, n);
        } else {
            printf("NO\n");
        }
        free(a);
        free(res);
    }
    return 0;
}