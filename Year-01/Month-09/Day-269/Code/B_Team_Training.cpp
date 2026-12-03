// Problem-1
// Codeforces-2091/B


#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long n,x;
    cin >> n >> x;

    vector <long long> d(n);
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }
    int cnt = 0;
    sort(d.begin(),d.end());
    reverse(d.begin(),d.end());
    int p = 1;
    for(int i = 0 ; i < n ; i++){
        if(d[i]*p >= x){
            cnt++;
            p = 1;

        }
        else{
            p++;
        }

    }
    cout << cnt << '\n';
}

int main(){

    ios::sync_with_stdio(0);cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}