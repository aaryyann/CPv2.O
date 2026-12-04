#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll x;
    cin >> x;

    if(x & 1){
        ll rem = (x-1)/2;
        cout << rem - x;
        return 0 ;
    }

    cout << x/2;
    return 0 ;
}