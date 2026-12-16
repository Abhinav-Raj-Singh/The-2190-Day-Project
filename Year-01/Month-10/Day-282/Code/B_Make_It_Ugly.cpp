// Problem-3(method-2)
// Codeforces-1954/B

#include <bits/stdc++.h>
using namespace std;




void solve(){
    int n;
    cin >> n;

    vector <int> d(n);

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }

    int lst = -1;
    int ans = n+1;
    for(int i = 0 ; i <= n ;i++){
        if(i == n || (d[i] != d[0])){
           ans = min(ans,i-lst-1);
           lst = i; 
        }
}
    if(ans == n){
        ans = -1;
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