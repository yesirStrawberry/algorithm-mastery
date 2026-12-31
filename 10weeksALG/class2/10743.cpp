#include <bits/stdc++.h>
using namespace std; 

int n, sum; 
stack<int> st; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    int x; 
    for(int i = 0; i < n; i++){
        cin >> x; 
        if(x == 0) st.pop(); 
        else st.push(x); 
    }
    while(st.size()){
        sum += st.top(); st.pop(); 
    }
    cout << sum << '\n'; 
    
    return 0; 
}