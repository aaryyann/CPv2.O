#include<bits/stdc++.h>
using namespace std ;
using ll = long long ;


int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;

        vector<int> pre(n), suf(n);
        set<char> st;
        for(int i = 0; i < n; i++){
            st.insert(s[i]);
            pre[i] = st.size();
        }
        st.clear();
        for(int i = n-1; i >= 0; i--){
            st.insert(s[i]);
            suf[i] = st.size();
        }

        int ans = 0;
        for(int i = 0; i < n-1; i++)        // split between i and i+1
            ans = max(ans, pre[i] + suf[i+1]);

        cout << ans << "\n";
    }
}