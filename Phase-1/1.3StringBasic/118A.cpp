#include<bits/stdc++.h>
using namespace std ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s ;
    cin >> s ;
    

    transform(s.begin() , s.end() , s.begin() , ::tolower);

    for(char c : s){
        if(c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' && c != 'y'){
            cout << '.' << c;
        }
    }

    return 0 ; 
}