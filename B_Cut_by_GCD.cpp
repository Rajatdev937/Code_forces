
#include <bits/stdc++.h>
using namespace std;

long long solve(long long a, long long b) {
    if (a == b) return -1;

    long long ans = LLONG_MAX;

    for (long long p = 2; p * p <= max(a, b); p++) {

        int x = 0, y = 0;

        while (a % p == 0) {
            x++;
            a /= p;
        }

        while (b % p == 0) {
            y++;
            b /= p;
        }

        if (x != y) {
            long long candidate = 1;

            for (int i = 0; i <= min(x, y); i++) {
                candidate *= p;
            }

            ans = min(ans, candidate);
        }
    }

    // Remaining prime factors
    if (a != b) {
        if (a > 1) ans = min(ans, a);
        if (b > 1) ans = min(ans, b);
    }

    return ans;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        cout << solve(a, b) << '\n';
    }

    return 0;
}
