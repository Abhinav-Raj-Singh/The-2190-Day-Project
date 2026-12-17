// Problem-1
// Codeforces-1933/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);

    long long sum = 0;
    int check = 0;

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];

        sum += d[i];

        if((d[i]%3 == 1) || d[i] == 1){
            check = d[i];
        }
    }

    if(sum % 3 == 0){
        cout << 0 << '\n';
    }
    
    else if((sum+1) % 3 == 0){
        cout << 1 << '\n';
        
    }
    
    else if(check != 0 && (sum-check)%3 ==0){
        cout << 1 << '\n';
        
    }
    
    else{
        cout << 2 << '\n';

    }
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    int t;
    cin >> t;

    while(t--){
        solve();
    }

    return 0;
}