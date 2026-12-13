#include<bits/stdc++.h>
using namespace std ;
using ll = long long ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t ;
    cin >> t ;

    while(t--){
        int n , k ;
        cin >> n >> k ;

        vector<int>v(n) ;
        for(int i = 0 ; i < n ; i++){
            int x ; 
            cin >> x ; 
            v[i] = x ;
        }

        sort(v.begin() , v.end());

        int curr = 1 ;
        int best = 1;

        if(n == 1){
            cout << 0 << endl ; 
            continue;
        }

        for(int i = 0 ; i < n - 1 ; i++){
            if(abs(v[i] - v[i+1]) <= k){
                curr++;
            }
            else{
                curr = 1 ;
            }

            best = max(best , curr);
        }

        cout << n - best << "\n";
    }

    return 0 ; 
}