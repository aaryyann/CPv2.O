#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int weight ;
    cin >> weight ;

    if(weight <= 2){
        cout << "NO";
        return 0 ; 
    }

    if(weight & 1) cout << "NO";
    else cout << "YES";
    return 0 ;
}