#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int k ;
    cin >> k ;

    vector<int> v(12);
    for(int i = 0 ; i < 12 ; i++){
        int a ;
        cin >> a ;

        v[i] = a;
    }

    if(k == 0){
        cout << 0 ;
        return 0 ;
    }

    sort(v.rbegin() , v.rend());
    
    int months = 0 ;
    int sum_height = 0 ;
    for(int i = 0 ; i < 12 ; i++){
        sum_height += v[i];
        months++;
        if(sum_height >= k){
            cout << months ;
            return 0 ;
        }
    }

    cout << -1 ;

}