#include <bits/stdc++.h>
using namespace std; 

int n; 
priority_queue<int, vector<int>, greater<int>> pq; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    int x;
    for(int i = 0; i < n; i++){
        cin >> x; 
        if(x == 0){
            if(pq.size()){
                cout << pq.top() << '\n'; 
                pq.pop(); 
            }else cout << 0 << '\n'; 
        }else{
            pq.push(x); 
        }
    }

    return 0; 
}