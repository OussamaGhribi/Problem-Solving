#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<long long> a(n);
    long long total = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        total += a[i];
    }

    if (total % 3 != 0 || n < 3) {
        cout << 0 << "\n";
        return 0;
    }

    long long target = total / 3;
    long long two_target = 2 * target;
    long long pref = 0;
    long long ways_first_cut = 0;
    long long ans = 0;

    for (int i = 0; i < n - 1; i++) {
        pref += a[i];

        if (pref == two_target) {
            ans += ways_first_cut;
        }

        if (pref == target) {
            ways_first_cut++;
        }
    }

    cout << ans << "\n";
    return 0;
}
