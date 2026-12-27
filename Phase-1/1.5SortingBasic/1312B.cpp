#include <bits/stdc++.h>
using namespace std;
using ll = long long ;


void solve() {
    ll n ;
    cin >> n;

    vector<int>v(n);
    for(ll i = 0 ; i < n ; i++){
        ll val ;
        cin >> val ;

        v[i] = val;
    }
    
    
    sort(v.rbegin() , v.rend());

    for(auto i : v){
        cout << i << ' ';
    }

    cout << endl ;
}

int main() {
    ll t ;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}