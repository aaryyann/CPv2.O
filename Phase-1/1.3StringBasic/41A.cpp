#include<bits/stdc++.h>
using namespace std ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s ;
    cin >> s ;
    

    string t ;
    cin >> t ;
    int i = 0 ; 
    int n = s.size();
    int m = t.size();

    if(n != m){
        cout << "NO";
        return 0 ; 
    }


    while(i < n){
        if(s[i] != t[n-1-i]){
            cout << "NO";
            return 0 ;
        }
        i++;
    }

    cout << "YES" ; 


    return 0 ; 
}