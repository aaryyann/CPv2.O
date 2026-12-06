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
    
    int won_by_anton = 0 ;

    for(auto ch : s){
        if(ch == 'A'){
            won_by_anton++;
        }
    }

    if(n - won_by_anton < won_by_anton){
        cout << "Anton";
    }
    else if (n - won_by_anton == won_by_anton){
        cout << "Friendship";
    }
    else{
        cout << "Danik";
    }

    return 0 ; 
}