#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n ;
    cin >> n ;

    vector<pair<int , int>> v(n);
    for(int i = 0 ; i < n ; i++){
        int a , b ;
        cin >> a >> b ;

        v[i] = {a , b};
    }

    sort(v.begin() , v.end());
    for(int i = 0 ; i < n-1 ; i++){
        if(v[i+1].second < v[i].second){
            cout << "Happy Alex" ;
            return 0 ;
        }
    }

    cout << "Poor Alex";
}