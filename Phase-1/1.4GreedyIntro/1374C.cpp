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


        stack<char>st ;
        for(int i = 0 ; i < n ; i++){
            if(s[i] == '('){
                st.push(s[i]);
            }
            else{
                if(!st.empty() && st.top() == '('){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
        }

        int count = 0 ;
        while(!st.empty()){
            if(st.top() == '('){
                count++;
            }
            st.pop();
        }

        cout << count << "\n";
    }
    return 0 ; 
}