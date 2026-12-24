// Problem-1
// Codeforces-1315/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int a,b,x,y;
    cin >> a >> b >> x >> y;

    int ans = max(max(x,(a-x-1))*b,max(y,(b-y-1))*a);
    cout << ans << '\n';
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