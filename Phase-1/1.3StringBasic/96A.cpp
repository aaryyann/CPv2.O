#include<bits/stdc++.h>
using namespace std ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s ;
    cin >> s ;
    

    int st = 0 ;
    int end = 0 ;
    int n = s.size();
    int count = 0 ;
    char ch = s[st];

    if(n < 7){
        cout << "NO";
        return 0 ;
    }

    while(end < n){
        if(ch == s[end]){
            count++;
        }
        else{
            st = end;
            count = 1 ;
            ch = s[st];
        }

        if(count >= 7){
            cout << "YES";
            return 0 ;
        }
        end++;
    }

    cout << "NO";
    return 0 ; 
}