
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll maxDamage(ll m) {
    ll a = (2 * m + 3) / 6;
    ll ans = 0;

    for (ll x = max(0LL, a - 1); x <= a + 1; x++) {
        if (x > (m + 1) / 2) continue;

        ll damage = x * (2 * m - 3 * x + 3) / 2;
        ans = max(ans, damage);
    }

    return ans;
}

void solve() {
    ll h;
    cin >> h;

    ll l = 1, r = 1000000, ans = r;

    while (l <= r) {
        ll mid = l + (r - l) / 2;

        if (maxDamage(mid) >= h) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
