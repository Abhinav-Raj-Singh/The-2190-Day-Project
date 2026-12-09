// Problem-1(method-2)
// Codeforces-2247/A


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    int sm = 0;

    for(int i = 0 ; i < n ; i++){
        int a;
        cin >> a;

        sm += a;
    }
    
    cout << (abs(sm)% 4 == 0? "YES" : "NO") << '\n';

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