#include <bits/stdc++.h>
using namespace std; 

int t; 
string pat, pat_f, pat_b, s;  

int main(void){ 
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
    cin >> t; 
    cin >> pat; 
    pat_f = pat.substr(0, pat.find('*')); 
    pat_b = pat.substr(pat.find('*') + 1); 

    while(t--){
        cin >> s;
        bool flag = true; 
        if(s.size() < pat.size() - 1) flag = false; 
        if(flag && s.substr(0, pat_f.size()) != pat_f) flag = false; 
        if(flag && s.substr(s.size() - pat_b.size()) != pat_b) flag = false;
        string ans = flag ? "DA" : "NE"; 
        cout << ans << '\n'; 
    }
}