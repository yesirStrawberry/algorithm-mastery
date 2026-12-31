#include <bits/stdc++.h>
using namespace std; 

string s, res; 
int x;  

int main(void){
    for(int i = 3; i >= 1; i--){
        cin >> s; 
        if('0' <= s[0] && s[0] <= '9') x = stoi(s) + i; 
    }
    if(x % 3 == 0) res += "Fizz"; 
    if(x % 5 == 0) res += "Buzz"; 
    if(x % 3 != 0 && x % 5 != 0) cout << x << '\n'; 
    else cout << res << '\n'; 
    
    return 0; 
}