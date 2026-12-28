#include <bits/stdc++.h>
using namespace std; 

stack<int> st; 
int n, x, mx; 
char c; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    for(int i = 0; i < n; i++){
        cin >> c; 
        if(c == '(') x = -1; 
        else if(c == ')') x = -2; 

        int tmp = 0;
        if(st.size() && st.top() > 0){
            tmp = st.top(); st.pop(); 
        } 
        if(st.size() && st.top() == -1 && x == -2){
            st.pop(); x = 2;  
        }
        if(tmp) st.push(tmp); 
        while(st.size() && x > 0 && st.top() > 0){
            x += st.top(); st.pop(); 
        }
        st.push(x); 
    } 
    while(st.size()){
        x = st.top(); st.pop(); 
        mx = max(x, mx); 
    }
    cout << mx << '\n'; 

    return 0; 
}