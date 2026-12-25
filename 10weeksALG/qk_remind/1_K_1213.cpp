#include <bits/stdc++.h>
using namespace std; 

int odd_cnt; 
char odd_char;
string s, ans; 
map<char, int> mp; 

int main(void){
    cin >> s;
    for(int i = 0; i < s.size(); i++) mp[s[i]]++; 
    for(char c = 'A'; c <= 'Z'; c++){
        if(mp[c] % 2 == 1){
            odd_cnt++; 
            odd_char = c; 
        }
    }
    for(char c = 'A'; c <= 'Z'; c++){
        for(int i = 0; i < mp[c]/2; i++) ans.push_back(c); 
    }
    if(odd_cnt == 1) ans += odd_char; 
    for(char c = 'Z'; c >= 'A'; c--){
        for(int i = 0; i < mp[c]/2; i++) ans.push_back(c); 
    }
    if(odd_cnt > 1) ans = "I'm Sorry Hansoo"; 
    cout << ans << '\n'; 
    return 0; 
}