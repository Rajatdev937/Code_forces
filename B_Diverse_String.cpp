
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    ll n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    ll ones = 0, zeros = 0;

    for (char c : s) {
        if (c == '1')
            ones++;
        else
            zeros++;
    }

    ll minority = min(ones, zeros);

    minority = max(0LL, minority - k);

    ll majority = n - minority;

    ll ans = 1
           + (minority * (minority + 1)) / 2
           + (majority * (majority + 1)) / 2;

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
