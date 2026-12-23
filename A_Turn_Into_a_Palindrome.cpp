
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    char c;
    cin >> n >> c;

    string s;
    cin >> s;

    int ans = 0;

    for (int i = 0; i < n / 2; i++) {

        if (s[i] == s[n - i - 1]) {
            continue;
        }

        if (s[i] == c || s[n - i - 1] == c) {
            ans += 1;
        }
        else {
            ans += 2;
        }
    }

    cout << ans << '\n';
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
