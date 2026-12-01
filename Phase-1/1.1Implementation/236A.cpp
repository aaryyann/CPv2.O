#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string username ;
    cin >> username;
    int n = username.size();
    set<char>s;
    for(int i = 0 ; i < n ; i++){
        s.insert(username[i]);
    }

    if(s.size() % 2 == 0){
        cout << "CHAT WITH HER!";
    }
    else{
        cout << "IGNORE HIM!";
    }
    return 0;
}