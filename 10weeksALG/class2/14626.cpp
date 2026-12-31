#include <bits/stdc++.h>
using namespace std; 

string s; 
int sum, cnt; 
int res, flag, arr[11]; 

int main(void){
    cin >> s;
    for(int i = 0; i < 10; i++){
        arr[(i * 3) % 10] = i; 
    }
    
    for(int i = 0; i < 13; i++){
        char c = s[i]; 
        if(c == '*'){
            if(i % 2 != 0) flag = true; 
            continue; 
        } 
        if(i % 2 == 0) cnt = (c - '0') * 1; 
        else cnt = (c - '0') * 3; 
        sum += cnt; 
        sum %= 10; 
    }
    res = flag ? arr[10 - sum] : 10 - sum; 
    cout << res << '\n'; 
    
    return 0; 
}