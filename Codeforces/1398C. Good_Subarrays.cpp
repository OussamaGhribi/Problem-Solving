#include <iostream>
#include <string>
#include <map>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        map<long long, long long> seen;
        seen[0] = 1; 

        long long sum = 0, ans = 0;

        for (char c : s) {
            sum += (c - '0') - 1;
            ans += seen[sum];
            seen[sum]++;
        }

        cout << ans << "\n";
    }

    return 0;
}
