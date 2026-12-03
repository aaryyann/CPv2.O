#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll k , n , w;
    cin >> k >> n >> w;
    ll total_cost_of_w_bananas = k * (w * (w+1))/2;
    ll dollar_to_buy = total_cost_of_w_bananas - n;
    dollar_to_buy >= 0 ? cout << dollar_to_buy  : cout << 0;
    return 0;
}