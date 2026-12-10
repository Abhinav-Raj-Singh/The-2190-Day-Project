// Problem-1
// Codeforces-1845/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int xa,xb,xc,ya,yb,yc;
    cin >> xa >> ya >> xb >> yb >> xc >> yc ;

    int ans = 1;
    ans += (((abs(xa-xb)+ abs(ya-yb))) + ((abs(xa-xc)+ abs(ya-yc)))
     - ((abs(xb-xc)+ abs(yb-yc))))/2 ;
    




    cout << ans << '\n';


}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    int t;
    cin >> t;

    while(t--){
        solve();
    }
}