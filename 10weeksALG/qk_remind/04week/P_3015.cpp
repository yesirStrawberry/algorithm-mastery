#include <bits/stdc++.h>
using namespace std; 

typedef long long ll; 
ll n, sum; 
stack<pair<ll, ll>> st; 
pair<ll, ll> tmp; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    ll x; 
    for(int i = 0; i < n; i++){
        cin >> x; 
        while(st.size() && x > st.top().first){ 
            sum += st.top().second;
            st.pop(); 
        }
        if(st.size() && x == st.top().first){  
            sum += st.top().second; 
            tmp = st.top(); st.pop(); 
            if(st.size()) sum += 1; 
            tmp.second++; 
            st.push(tmp); 
        }else{
            if(st.size()) sum += 1; 
            st.push({x, 1}); 
        }
    }
    cout << sum << '\n'; 

    return 0;
}