#include<bits/stdc++.h>
using namespace std ;
using ll = long long ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int s , n ;
    cin >> s >> n ;

    vector<pair<int , int>>v(n);

    int total_bonus = s;
    
    for(int i = 0 ; i < n ; i++){
        int x , y; 
        cin >> x >> y;
        v[i] = {x , y};
        total_bonus += y;
    }

    sort(v.begin() , v.end() , [](const auto& a, const auto& b) {
        if (a.first != b.first) {
            return a.first < b.first;   // First element: ascending
        }
        return a.second > b.second;     // Second element: descending
    });


    for(int i = 0 ; i < n ; i++){
        if(s > v[i].first){
            s+= v[i].second;
        }
        else{
            cout << "NO";
            return 0;
        }
    }

    if(s >= total_bonus){
        cout << "YES";
        return 0 ;
    }

    cout << "NO";



    return 0 ; 
}