
#include <iostream>
#include <vector>
#include <queue>
#include <functional>
#include <algorithm>
#include <climits>
using namespace std;

using ll = long long;

const ll MOD = 1000000007LL;
const ll INF = LLONG_MAX / 4;

void solve() {
    int n;
    cin >> n;

    vector<ll> dist(n + 1, INF);

    priority_queue<
        pair<ll, int>,
        vector<pair<ll, int>>,
        greater<pair<ll, int>>
    > pq;

    dist[n] = 0;
    pq.push(make_pair(0, n));

    ll limit = 2LL * n;

    while (!pq.empty()) {

        pair<ll, int> curr = pq.top();
        pq.pop();

        ll d = curr.first;
        int a = curr.second;

        if (d != dist[a])
            continue;

        ll maxK = (1LL * a * n) / MOD;

        for (ll k = 0; k <= maxK; k++) {

            ll L = (k * MOD + a - 1) / a;
            ll R = (k * MOD + limit) / a;

            L = max(L, 1LL);
            R = min(R, 1LL * n);

            for (ll b = L; b <= R; b++) {

                if (a == b)
                    continue;

                ll w = (1LL * a * b) % MOD;
                ll nd = d + w;

                if (nd < dist[b]) {
                    dist[b] = nd;
                    pq.push(make_pair(nd, (int)b));
                }
            }
        }
    }

    for (int i = 1; i < n; i++) {
        cout << dist[i];

        if (i != n - 1)
            cout << " ";
    }

    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
