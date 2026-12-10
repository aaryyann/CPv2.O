#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, m;
    cin >> n >> m;
    vector<int> f(n);
    for (int i = 0; i < n; i++) cin >> f[i];


    sort(f.begin(), f.end());

    int best = INT_MIN;
    int sum = 0 ;
    for (int i = 0; i < m; i++){
        
        sum += (-1 * f[i]);
        best = max(best, sum);
    }

    best > 0 ? cout << best << endl : cout << 0 << endl;
}