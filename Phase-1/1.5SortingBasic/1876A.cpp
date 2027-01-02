#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
ll n , p ;
cin >> n >> p ;

vector<ll> v(n);

for(int i = 0; i < n; i++) {
    cin >> v[i];
}

vector<pair<ll,ll>> min_ratio(n);

for(int i = 0; i < n; i++) {
    ll c;
    cin >> c;

    min_ratio[i] = {c, v[i]};
}

sort(min_ratio.begin(), min_ratio.end());

ll min_sum = p;
ll count = 1;

for(int i = 0; i < n && count < n; i++) {

    ll rem = n - count;

    ll per_person = min_ratio[i].first;
    ll can_inform = min_ratio[i].second;

    if(per_person >= p) {
        min_sum += rem * p;
        count = n;
        break;
    }

    ll take = min(rem, can_inform);

    min_sum += take * per_person;
    count += take;
}

cout << min_sum << endl;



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