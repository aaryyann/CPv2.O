#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n ; 
    cin >> n ;
    int result = 0 ;
    while(n--){
        string operation ;
        cin >> operation ;
        if(operation[1] == '-'){
            result-- ;
        }
        else{
            result++;
        }
    }

    cout << result ;
    return 0;
}