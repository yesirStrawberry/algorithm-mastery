#include <bits/stdc++.h>
using namespace std; 
typedef long long ll; 

ll arr[104]; 
int n, t; 

void set_arr(){
    for(int i = 1; i <= 3; i++) arr[i] = 1; 
    for(int i = 4; i <= 100; i++) arr[i] = arr[i - 2] + arr[i - 3]; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    set_arr(); 
    cin >> t; 
    while(t--){
        cin >> n;
        cout << arr[n] << '\n';  
    }

    return 0; 
}