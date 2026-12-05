#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int getMax(int a , int b , int c){
    if(a == 1){
        return max((a + b) * c , a + b + c) ;
    }
    else if(b == 1){
        return max({(a + b) * c , a * (b+c) , a + b + c});
    }
    else{
        return max(a * (b + c) , a + b + c);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a , b , c;
    cin >> a >> b >> c;

    if(a == 1 || b == 1 || c == 1){
        cout << getMax(a , b , c);
    }
    else{
        cout << a * b * c ;
    }
    return 0 ;
}