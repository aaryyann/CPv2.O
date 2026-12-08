#include<bits/stdc++.h>
using namespace std ;
using ll = long long ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n ;
    cin >> n ;

    vector<int>v(n);
    ll totalSum = 0 ;
    for(int i = 0 ; i < n ; i++){
        int x ; 
        cin >> x ;
        v[i] = x;
        totalSum += x ;
    }

    sort(v.begin() , v.end());

    ll sum = 0 ;
    int coins = 0 ;

    for(int i = n -1 ; i >= 0 ; i--){
        sum += ll(v[i]);
        coins++;
        if(sum > totalSum/2){
            break ;
        }
    }

    cout << coins ;

    return 0 ; 
}