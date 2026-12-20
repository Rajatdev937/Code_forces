
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct BIT {
    int n;
    vector<ll> bit;

    BIT(int n) : n(n), bit(n + 1, 0) {}

    void add(int idx, ll val) {
        for (; idx <= n; idx += idx & -idx) {
            bit[idx] += val;
        }
    }

    ll sum(int idx) {
        ll res = 0;
        for (; idx > 0; idx -= idx & -idx) {
            res += bit[idx];
        }
        return res;
    }
};

void solve() {
    int n;
    cin >> n;

    vector<ll> a(n);
    vector<int> p(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> p[i];
        --p[i];
    }

    reverse(p.begin(), p.end());

    BIT bit(n);
    set<int> imp;
    vector<int> ans(n);

    for (int i = 0; i < n; i++) {
        int k = p[i];

        auto it = imp.upper_bound(k);
        int pimp;

        if (it == imp.begin() ||
            bit.sum(k) - bit.sum(*prev(it)) < a[k]) {
            imp.insert(k);
            pimp = k;
        } else {
            pimp = *prev(it);
        }

        bit.add(k + 1, a[k]);

        while (imp.upper_bound(k) != imp.end()) {
            int j = *imp.upper_bound(k);

            if (bit.sum(j) - bit.sum(pimp) >= a[j]) {
                imp.erase(j);
            } else {
                break;
            }
        }

        ans[i] = (int)imp.size() - 1;
    }

    reverse(ans.begin(), ans.end());

    for (int x : ans) {
        cout << x << ' ';
    }
    cout << '\n';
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
