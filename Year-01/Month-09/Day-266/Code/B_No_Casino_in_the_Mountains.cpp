// Problem-2
// Codeforces-2126/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,k;
    cin >> n >> k;
    vector <int> d(n);
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }
    int cnt = 0;
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        if(d[i] == 0){
            cnt++;
        }
        else{
            cnt = 0;
        }
        if(cnt == k){
            ans++;
            cnt = 0;
            i++;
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