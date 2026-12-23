// Problem-3
// Codeforces-2304/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    long long maxi = 0;
    int p = -1;

    for(int i = 0 ; i < n ; i++){
        long long a;
        cin >> a;

        if(a > maxi){
            maxi = a;
            p = i;
        }

        else if(a == maxi && p != 0){
            maxi = a;
            p = i;
        }
    }

    if(p == 0 || p == n-1){
        cout << maxi-1 << '\n';
    }
    else{
        cout << maxi-2 << '\n';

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