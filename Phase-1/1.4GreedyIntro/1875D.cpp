#include<bits/stdc++.h>
using namespace std ;
using ll = long long ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll t ;
    cin >> t ;

    while(t--){
        ll a , b , n;
        cin >> a >> b >> n;

        vector<ll>v(n , 0);
        for(ll i = 0 ; i < n ; i++){
            ll x ;
            cin >> x ;
            v[i] = x ;
        }

        sort(v.begin() , v.end());

        ll second = 0 ;

        for(ll i = 0 ; i < n ; i++){
            if(b + v[i] > a){
                second += (b - 1);
                b = 1 ;
            }

            b = min(a , b + v[i]);
        }

        second = second + b;

        cout << second << '\n';
    }
    return 0 ;
}