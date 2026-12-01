#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n = 5 , m = 5; 
    int minMoves = 0 ;

    int x_pos = 0 , y_pos = 0 ;
    for(int i = 0 ; i < 5 ; i++){
        for(int j = 0 ; j < 5 ; j++){
            char x ;
            cin >> x;
            if(x == '1'){
                y_pos = i ;
                x_pos = j ;
            }
        }
    }

    minMoves = abs(2 - x_pos) + abs(2 - y_pos);
    cout << minMoves ;
    return 0;
}