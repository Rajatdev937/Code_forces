
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> pos(n + 1);

        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            pos[x] = i;
        }

        long long ans = 0;
        int curr = 1;

        for (int i = n; i >= 1; i--) {
            ans += abs(curr - pos[i]);
            curr = pos[i];
        }

        cout << ans << '\n';
    }

    return 0;
}
