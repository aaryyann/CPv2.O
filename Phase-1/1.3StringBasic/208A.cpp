#include<bits/stdc++.h>
using namespace std ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s ; 
    cin >> s ;

    int n = s.size();
    string t = "";

    for(int i = 0 ; i < n;  i++){
        string r = s.substr(i , 3);

        if(r == "WUB"){
            if(!t.empty() && t[t.size() - 1] != ' '){
                t+= " ";
            }
            i+=2;
        }
        else{
            t+= s[i];
        }
        
    }

    if(t[t.size() - 1] == ' '){
        t.pop_back();
    }

    cout << t ; 


    return 0 ; 
}