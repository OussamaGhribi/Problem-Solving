#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int s = 0;
    for (int i = 0; i < k; i++) {
        s += arr[i];
    }

    int smin = s;
    int best_idx = 0; 

    for (int i = k; i < n; i++) {
        s += arr[i] - arr[i - k];
        if (s < smin) {
            smin = s;
            best_idx = i - k + 1; 
        }
    }

    cout << best_idx + 1 << "\n";

    return 0;
}