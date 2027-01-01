#include <bits/stdc++.h>
using namespace std; 

typedef long long ll; 
ll n, arr[100]; 

int main(void){
    cin >> n; 
    arr[1] = 1; 
    arr[2] = 1; 
    for(int i = 3; i <= n; i++){
        arr[i] = 1; 
        for(int j = 1; j <= i - 2; j++){
            arr[i] += arr[j]; 
        }
    }
    cout << arr[n] << '\n';

    return 0; 
}