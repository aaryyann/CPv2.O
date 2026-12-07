#include<bits/stdc++.h>
using namespace std ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n ; 
    cin >> n ;
    string s ;
    cin >> s ;

    transform(s.begin() , s.end() , s.begin() , ::tolower);

    vector<int>v(26 , 0);
    for(int i = 0 ; i < n ; i++){
        v[s[i]-'a']+= 1;
    }

    for(int i = 0 ; i < 26 ; i++){
        if(v[i] == 0) {
            cout << "NO";
            return 0 ;
        }
    }
    

    cout << "YES" ; 


    return 0 ; 
}