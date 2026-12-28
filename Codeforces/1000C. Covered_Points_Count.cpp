#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<pair<long long, int>> events;
    events.reserve(2 * n);

    for (int i = 0; i < n; ++i) {
        long long l, r;
        cin >> l >> r;
        events.push_back({l, 1});
        events.push_back({r + 1, -1});
    }

    sort(events.begin(), events.end());

    vector<long long> ans(n + 1, 0);
    long long active = 0;
    size_t i = 0;
    long long prev_x = events[0].first;

    while (i < events.size()) {
        long long x = events[i].first;
        if (x > prev_x && active >= 1 && active <= n) {
            ans[active] += (x - prev_x);
        }
        while (i < events.size() && events[i].first == x) {
            active += events[i].second;
            ++i;
        }
        prev_x = x;
    }

    for (int k = 1; k <= n; ++k) {
        if (k > 1) cout << ' ';
        cout << ans[k];
    }
    cout << '\n';
    return 0;
}
