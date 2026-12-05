#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n , k;
    cin >> n >> k;

    if(n % 2 == 0){
        if(k <= n/2){
            cout << 2*k - 1 ;
        }
        else{
            cout << 2*(k - (n/2));
        }
    }
    else{
        if(k <= (n+1)/2){
            
            cout << 2*k - 1 ;
        }
        else{
            
            cout << 2*(k - (n+1)/2);
        }
    }
    return 0 ;
}