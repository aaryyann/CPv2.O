#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;

    while(t--){
        int a , b ;
        cin >> a >> b ;

        cout << (a % b == 0 ? 0 : b - (a % b)) << "\n";
    }
    return 0 ;
}