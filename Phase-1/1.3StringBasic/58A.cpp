#include<bits/stdc++.h>
using namespace std ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s ;
    cin >> s ;
    
    int n = s.size();
    string t = "hello";

    for(int i = n-1 ; i >= 0 ; i--){
        if(s[i] == t[t.size()-1]){
            t.pop_back();
        }
    }

    if(t.size() != 0){
        cout << "NO";
        return 0 ; 

    }
    

    cout << "YES" ; 


    return 0 ; 
}