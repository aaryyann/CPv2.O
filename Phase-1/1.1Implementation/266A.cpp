#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n ;
    cin >> n ;

    string s ;
    cin >> s ;
    int count = 0 ;
    string result= "";
    result += s[0];
    char last = result[result.size()-1];
    for(int i = 1 ; i < n ; i++){
        if(s[i] == last){
            count++;
            continue;
        }
        result+=s[i];
        last = result[result.size()-1];
    }

    cout << count;
    return 0;
}