// Problem-1
// Codeforces-1925/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,k;
    cin >> n >> k;
    string ans;
    for(int i = 0 ; i < k ; i++){
        ans += ('a'+i);
    }
    for(int i = 0 ; i < n ;i++){
        cout << ans ;
    }
    cout << '\n';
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