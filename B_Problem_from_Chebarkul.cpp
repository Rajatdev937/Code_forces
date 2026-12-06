#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, k;
        scanf("%d %d", &n, &k);
        vector<int> a(n), run(n, 1);
        for (int i = 0; i < n; i++) scanf("%d", &a[i]);
        for (int i = n - 2; i >= 0; i--)
            if (a[i] == a[i + 1]) run[i] = run[i + 1] + 1;
        int w = n - k + 1;
        int envy = 0;
        for (int i = 0; i < k; i++)
            if (run[i] >= w) envy++;
        printf("%d\n", envy);
    }
    return 0;
}