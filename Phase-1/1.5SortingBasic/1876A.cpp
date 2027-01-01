#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
ll n, p;
cin >> n >> p;

vector<ll> a(n), b(n);
for (ll i = 0; i < n; i++) {
    cin >> a[i];
}
for (ll i = 0; i < n; i++) {
    cin >> b[i];
}
vector<pair<ll, ll>> v;
for (ll i = 0; i < n; i++) {
    v.push_back({b[i], a[i]});
}
sort(v.begin(), v.end());
ll cost = 0;
ll informed = 0;
for (ll i = 0; i < n; i++) {
    if (v[i].first >= p) {
        break;
    }
    if (informed >= n) {
        break;
    }
    ll take = min(v[i].second, n - informed);
    cost += take * v[i].first;
    informed += take;
}
cost += (n - informed) * p;
cout << cost << "\n";

}

int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);

ll t;
cin >> t;
while (t--) {
    solve();
}
return 0;

}