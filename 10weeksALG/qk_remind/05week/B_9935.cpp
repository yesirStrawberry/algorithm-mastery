#include <bits/stdc++.h>
using namespace std; 

string s, b; 
int sz; 
stack<char> st, back_up;  

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> s >> b; 
    sz = b.size(); 
    for(int i = 0; i < s.size(); i++){
        st.push(s[i]); 
        if(st.size() < sz) continue; 
        bool flag = true; 
        for(int j = sz - 1; j >= 0; j--){
            char c = st.top(); st.pop(); 
            back_up.push(c); 
            if(c != b[j]){
                flag = false; 
                break; 
            }
        }
        while(back_up.size()){
            char c = back_up.top(); back_up.pop();  
            if(!flag) st.push(c); 
        }
    }
    string res; 
    while(st.size()){
        res += st.top(); st.pop(); 
    }
    reverse(res.begin(), res.end()); 
    res = res.size() ? res : "FRULA"; 
    cout << res << '\n'; 
    
    return 0; 
}