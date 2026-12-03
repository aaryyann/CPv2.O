#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s ;
    cin >> s ;
    int n = s.size();
    int capitalLetters = 0 ; 
    for(int i = 0 ; i < n ; i++){
        if(s[i] >= 65 && s[i] <= 90){
            capitalLetters++;
        }
    }

    if(n / 2 < capitalLetters){
        for(int i = 0 ; i < n ; i++){
            if(s[i] >= 65 && s[i] <= 90){
                continue;
            }
            else{
                s[i] = char(s[i] - 'a' + 'A');
            }
        }

        cout << s ;
        return 0 ;
    }
    
    for(int i = 0 ; i < n ; i++){
        if(s[i] >= 97 && s[i] <= 122){
            continue;
        }
        else{
            s[i] = char(s[i] - 'A' + 'a');
        }
    }

    cout << s ;
    return 0;
}