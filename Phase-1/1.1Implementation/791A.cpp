#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll a , b ;
    cin >> a >> b ;
    int count = 0 ;
    while(a <= b){
        a = a*3 ;
        b = b*2 ;
        count++;
    }
    cout << count ;
    return 0;
}