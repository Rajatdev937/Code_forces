
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;

        int sum = a + b + c;

        int mx = max({a, b, c});
        int mn = min({a, b, c});

        if (sum % 3 == 0 && mx - mn == 2) {
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
    }

    return 0;
}
