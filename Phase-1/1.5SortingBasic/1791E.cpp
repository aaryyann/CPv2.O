#include <bits/stdc++.h>
using namespace std;
using ll = long long ;

void solve() {
    ll n ;
    cin >> n;

    vector<ll>v(n);
    for(ll i = 0 ; i < n ; i++){
        ll val ;
        cin >> val ;

        v[i] = val ;
    }
    
    sort(v.begin() , v.end());

    ll non = 0 ;
    ll sum = 0 ;
    ll min_ele = LLONG_MAX ;

    for(int i = 0 ; i < n ; i++){
        if(v[i] < 0) non++;
        if(v[i] < min_ele){
            min_ele = abs(v[i]);
        }
        sum += abs(v[i]);
    }

    if(non % 2 == 0){
        cout << sum ;
    }
    else{
        cout << sum - (2 * min_ele)  ; 
    }

    cout << '\n';
}

int main() {
    ll t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}