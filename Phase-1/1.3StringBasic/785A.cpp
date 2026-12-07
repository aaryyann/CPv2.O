#include<bits/stdc++.h>
using ll = long long ;
using namespace std ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n ; 
    cin >> n ;

    map<string , int>mp;
    mp["Cube"] = 6 ;
    mp["Tetrahedron"] = 4;
    mp["Octahedron"] = 8 ;
    mp["Dodecahedron"] = 12;
    mp["Icosahedron"] = 20;

    ll result = 0 ;


    while(n--){
        string s ;
        cin >> s ;
        result += mp[s];
    }

    cout << result ; 


    return 0 ; 
}