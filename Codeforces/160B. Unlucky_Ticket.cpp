#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string s;
    cin >> n >> s;

    string first_half = s.substr(0, n);
    string second_half = s.substr(n, n);

    sort(first_half.begin(), first_half.end());
    sort(second_half.begin(), second_half.end());

    bool strictly_less = true;
    bool strictly_greater = true;

    for (int i = 0; i < n; i++) {
        if (first_half[i] >= second_half[i]) {
            strictly_less = false;
        }
        if (first_half[i] <= second_half[i]) {
            strictly_greater = false;
        }
    }

    if (strictly_less || strictly_greater) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
    return 0;
}
