// Problem-3
// CSES-1713

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    int ans = 0;
    for(int i = 1 ; i <= sqrt(n) ;i++){
        if(n%i == 0 ){
            ans++;

            if(n%(n/i) == 0 && ((n/i) != i)){
                ans++;
            }
        }
    }
    cout << ans << '\n';
}

int main(){

    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}