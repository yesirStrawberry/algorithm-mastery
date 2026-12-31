#include <bits/stdc++.h>
using namespace std; 
typedef long long ll; 
int n, arr[1004]; 
ll sum; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n;
    for(int i = 0; i < n; i++) cin >> arr[i]; 
    sort(arr, arr + n);
    for(int i = 0; i < n; i++) sum += arr[i] * (n - i); 
    cout << sum << '\n'; 
    
    return 0; 
}