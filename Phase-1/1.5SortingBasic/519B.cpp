#include <bits/stdc++.h>
using namespace std;
using ll = long long ;

void solve() {
    ll n ;
    cin >> n;

    ll sum = 0 ;
    for(ll i = 0 ; i < n ; i++){
        ll val ;
        cin >> val ;
        sum += val ;
    }
    
    ll sum_two = 0 ;
    for(ll i = 0 ; i < n - 1 ; i++){
        ll val ;
        cin >> val ;
        sum_two += val ;
    }

    ll sum_three = 0 ;
    for(ll i = 0 ; i < n - 2 ; i++){
        ll val ;
        cin >> val ;
        sum_three += val ;
    }

    cout << sum - sum_two << '\n' << sum_two - sum_three << '\n';
}

int main() {
    ll t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}