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
        int n ;
        cin >> n ;

        string s ;
        cin >> s ;

        int curr = 0 ;
        int maxGreatCurr =INT_MIN ;
        int maxSmallCurr =INT_MIN ;

        for(int i = 0 ; i < n ; i++){
            if(s[i] == '>'){
                curr++;
            }
            else{
                curr = 0 ;
            }
            maxGreatCurr = max(curr , maxGreatCurr);
        }
        curr = 0 ;
        for(int i = 0 ; i < n ; i++){
            if(s[i] == '<'){
                curr++;
            }
            else{
                curr = 0 ;
            }
            maxSmallCurr = max(curr , maxSmallCurr);
        }

        cout << max(maxSmallCurr , maxGreatCurr) + 1 << "\n";

    }

    return 0 ; 
}