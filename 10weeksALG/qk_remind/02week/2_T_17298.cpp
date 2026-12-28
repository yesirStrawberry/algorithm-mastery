#include <bits/stdc++.h>
using namespace std; 

int n, arr[1000004], res[1000004]; 
stack<int> st; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
    cin >> n;
    for(int i = 0; i < n; i++) cin >> arr[i]; 
    for(int i = n - 1; i >= 0; i--){
        int curr = arr[i];
        while(st.size() && curr >= st.top()) st.pop(); 
        res[i] = st.empty() ? -1 : st.top(); 
        st.push(curr);   
    }
    for(int i = 0; i < n; i++) cout << res[i] << ' '; 
    cout << '\n'; 

    return 0; 
}