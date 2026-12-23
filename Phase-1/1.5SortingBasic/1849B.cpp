#include <bits/stdc++.h>
using namespace std;

static bool comp(pair<int , int>& a , pair<int , int>&b){
    if(a.first == b.first){
        return a.second < b.second;
    }

    return a.first > b.first;
}

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t ;
    cin >> t ;

    while(t--){
        int n , k;
        cin >> n >> k ;

        vector<int>v(n);
        for(int i = 0 ; i < n ; i++){
            int x ;
            cin >> x ;

            v[i] = x % k ;
        }

        vector<pair<int , int>>pairs;
        for(int i = 0 ; i < n ; i++){
            if(v[i] == 0){
                cout << i+1 << " ";
                continue;
            }
            pairs.push_back({v[i] , i});
        }

        sort(pairs.begin() , pairs.end() , comp);

        for(int i = 0 ; i < pairs.size() ; i++){
            cout << pairs[i].second + 1 << ' ';
        }

        cout << endl ;
    }

    return 0 ;
}