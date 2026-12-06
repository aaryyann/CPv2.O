#include<bits/stdc++.h>
const char el = '\n';
using namespace std ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t ;
    cin >> t ;

    while(t--){
        string s ;
        cin >> s ; 

        int n = s.size();

        if(n > 10){
            cout << s[0];
            cout << n-2;
            cout << s[n-1];
            cout << el ;
        }

        else{
            cout << s << el ;
        }
    }

    return 0 ; 
}