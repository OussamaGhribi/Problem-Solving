#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    cin >> n;

    vector<long long> b(n);
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    sort(b.begin(), b.end());

    long long min_val = b[0];
    long long max_val = b[n - 1];

    if (min_val == max_val) {
        cout << 0 << " " << (n * (n - 1)) / 2 << "\n";
        return 0;
    }

    long long min_count = 0;
    for (int i = 0; i < n && b[i] == min_val; i++) {
        min_count++;
    }

    long long max_count = 0;
    for (int i = n - 1; i >= 0 && b[i] == max_val; i--) {
        max_count++;
    }

    cout << (max_val - min_val) << " " << (min_count * max_count) << "\n";

    return 0;
}