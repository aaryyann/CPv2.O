#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll x;
    cin >> x;
    vector<vector<ll>>v;
    while(x--){
        ll a , b , c ;
        cin >> a >> b >> c ;
        v.push_back({a , b , c});
    }

    ll x_force = 0 ;
    ll y_force = 0 ; 
    ll z_force = 0 ;

    for(int i = 0 ; i < v.size() ; i++){
        x_force += v[i][0];
        y_force += v[i][1];
        z_force += v[i][2];
    }

    if(x_force == 0 && y_force == 0 && z_force == 0){
        cout << "YES";
        return 0 ;
    }

    cout << "NO";
    return 0 ;
}