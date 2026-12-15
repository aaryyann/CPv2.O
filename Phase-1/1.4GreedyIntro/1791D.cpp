#include<bits/stdc++.h>
using namespace std ;
using ll = long long ;


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t ;
    cin >> t ;

    while(t--){
        int n ;
        cin >> n ;

        string s ;
        cin >> s ;

        int idx = 0 ;
        set<char>st ;


        for(int i = 0 ; i < n ; i++){
            st.insert(s[i]);
            idx++;
            if(st.size() < idx) break ;
        }

        int firstSplit = st.size();
        if(idx > n){
            cout << firstSplit << "\n";
            continue;
        }
        idx--;

        st.clear();
        for(int i = idx ; i < n ; i++){
            st.insert(s[i]);
        }

        int secondSplit = st.size();

        cout << firstSplit + secondSplit << "\n";
    }

    return 0 ; 
}