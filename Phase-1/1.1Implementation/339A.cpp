#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s; 
    cin >> s ;
    int no_of_ones = 0 ;
    int no_of_twos = 0 ; 
    int no_of_threes = 0;
    
    string result = "";
    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] == '+') continue; 
        if(s[i] == '1'){
            no_of_ones++;
        }
        else if(s[i] == '2'){
            no_of_twos++;
        }
        else{
            no_of_threes++;
        }
    }

    int count = no_of_ones + no_of_twos + no_of_threes  ;

    for(int i = 1 ; i <= count; i++){
        if(no_of_ones){
            result += '1';
            no_of_ones--;
        }
        else if (no_of_twos)
        {
            result += '2';
            no_of_twos--;
        }
        else{
            result += '3';
            no_of_threes--;
        }

        if(i == count){
            break ;
        }

        result += '+';
    }

    cout << result ;
    return 0;
}