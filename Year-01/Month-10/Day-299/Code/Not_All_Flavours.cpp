// Problem-2
// Codechef-NOTALLFL


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,k;
    cin >> n >> k;

    map <int,int> d;
    for(int i = 1 ; i <= k ; i++){
        d[i] = -1;
    }

    int ans = 0;

    for(int i = 0 ;i < n ; i++){
        int x;
        cin >> x;

        ans = max(ans,(i - d[x]-1));
        d[x] = i;
    }
    
    for(int i = 1 ; i <= k ; i++){
        ans = max(ans,(n - d[i]-1));
        
    }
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