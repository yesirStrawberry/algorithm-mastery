#include <bits/stdc++.h>
using namespace std; 

int n; 
int arr[10004]; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    int x; 
    for(int i = 0; i < n; i++){
        cin >> x; 
        arr[x]++; 
    }
    for(int i = 0; i < 10001; i++){
        for(int j = 0; j < arr[i]; j++) cout << i << '\n'; 
    }
    
    return 0; 
}