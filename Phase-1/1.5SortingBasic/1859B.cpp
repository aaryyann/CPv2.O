#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    long long sum = 0;
    int globalMin = INT_MAX;
    int minSecond = INT_MAX;

    for (int i = 0; i < n; i++) {
        int m;
        cin >> m;

        int first = INT_MAX;
        int second = INT_MAX;

        for (int j = 0; j < m; j++) {
            int x;
            cin >> x;

            if (x < first) {
                second = first;
                first = x;
            }
            else if (x < second) {
                second = x;
            }
        }

        globalMin = min(globalMin, first);
        minSecond = min(minSecond, second);
        sum += second;
    }

    cout << sum - minSecond + globalMin << '\n';
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}