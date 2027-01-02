
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int ans = -1;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x % 3 != 2) {
                if (ans == -1 || x < ans) {
                    ans = x;
                }
            }
        }

        cout << ans << endl;
    }

    return 0;
}
