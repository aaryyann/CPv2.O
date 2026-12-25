#include <bits/stdc++.h>
using namespace std;
using ll = long long ;

void solve() {
    ll n , x;
    cin >> n >> x;

    vector<ll>v(n);
    for(ll i = 0 ; i < n ; i++){
        ll val ;
        cin >> val ;

        v[i] = val ;
    }


    ll st = 0;
    ll end = 2e9;

    ll req_height = 0 ;


    while(st <= end){
        ll mid = st + (end - st)/2;

        ll area = 0 ;
        
        for(auto i : v){
            if(i > mid) continue ;
            area += mid - i ;
            
        }

        if(area <= x){
            req_height = mid ;
            st = mid + 1 ;
        }
        else {
            end = mid - 1 ;
        }

    }

    cout << req_height << "\n";
    
}

int main() {
    ll t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}