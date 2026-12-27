
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_map<string, unordered_set<string>> files;

    for (int i = 0; i < n; i++) {
        string username;
        int m;

        cin >> username >> m;

        for (int j = 0; j < m; j++) {
            string path;
            cin >> path;

            files[path].insert(username);
        }
    }

    vector<string> corrupted;

    for (auto &entry : files) {
        if (entry.second.size() >= 2) {
            corrupted.push_back(entry.first);
        }
    }

    cout << corrupted.size() << '\n';

    for (const string &path : corrupted) {
        cout << path << '\n';
    }

    return 0;
}
