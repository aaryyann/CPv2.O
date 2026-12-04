#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll x;
    cin >> x;

    cout << (x % 5 == 0 ? x / 5 : (x / 5) + 1);
    return 0 ;
}