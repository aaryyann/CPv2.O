#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n;
    cin >> n;

    double amount_of_juice = 0 ;
    for(int i = 0 ; i < n ; i++){
        ll x ; 
        cin >> x ;
        amount_of_juice += x;
    }

    cout << (amount_of_juice / (n));
    return 0 ;
}