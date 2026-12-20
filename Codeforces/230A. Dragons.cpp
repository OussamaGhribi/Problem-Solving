#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long s;
    int n;
    if (!(cin >> s >> n)) return 0;

    vector<pair<long long, long long>> dragons(n);
    for (int i = 0; i < n; ++i) {
        cin >> dragons[i].first >> dragons[i].second;
    }

    sort(dragons.begin(), dragons.end());

    for (const auto& [x, y] : dragons) {
        if (s <= x) {
            cout << "NO\n";
            return 0;
        }
        s += y;
    }

    cout << "YES\n";
    return 0;
}