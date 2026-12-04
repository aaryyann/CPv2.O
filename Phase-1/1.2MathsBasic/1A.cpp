#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n , m , a;
    cin >> n >> m >> a;

    ll flagstone_for_n = ((a - (n % a == 0 ? a : n % a)) + n) / a;
    ll flagstone_for_m = ((a - (m % a == 0 ? a : m % a)) + m) / a;


    cout << flagstone_for_m * flagstone_for_n;
    return 0 ;
}