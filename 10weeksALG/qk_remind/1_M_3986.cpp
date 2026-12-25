#include <bits/stdc++.h>
using namespace std; 

string s; 
int n, cnt;

bool check_word(string s){
    stack<char> st; 
    for(char c : s){
        if(st.size() == 0 || st.top() != c) st.push(c); 
        else st.pop(); 
    }
    return st.size() == 0; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
    cin >> n; 
    while(n--){
        cin >> s;
        if(check_word(s)) cnt++; 
    }
    cout << cnt << '\n'; 

    return 0; 
}