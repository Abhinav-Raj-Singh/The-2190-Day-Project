// Problem-1
// Codeforces-2122/A


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
    cin >> n >> m;

    if((n == 1 || m == 1) || (n == 2 && m == 2)){
        cout << "NO" << '\n';
    }
    else{
        cout << "YES" << '\n';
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