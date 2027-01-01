#include <bits/stdc++.h>
using namespace std; 

int n, arr[10000004];

int main(void){
    cin >> n; 
    arr[1] = 1; 
    arr[2] = 2; 
    for(int i = 3; i <= n; i++){
        arr[i] = arr[i - 1] + arr[i - 2]; 
        arr[i] %= 10; 
    }
    cout << arr[n] << '\n';

    return 0;
}