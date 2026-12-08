#include<bits/stdc++.h>
using namespace std ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s , t , r;
    cin >> s >> t >> r;

    string combine = s + t ;

    sort(combine.begin() , combine.end());
    sort(r.begin() , r.end());

    if(r.size() != combine.size()){
        cout << "NO" ;
        return 0 ;
    }

    int i = 0 , j = 0 ;

    while(i < combine.size() && j < r.size()){
        if(combine[i] == r[j]){
            i++ ;
        }
        j++;
    }

    if(i == combine.size()){
        cout << "YES";
        return 0 ;
    }

    cout << "NO";
    return 0 ; 
}