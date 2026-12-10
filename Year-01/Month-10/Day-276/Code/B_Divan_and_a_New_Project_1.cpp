// Problem-2
// Codeforces-1614/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <pair <int,int>> d;

    for(int i = 0 ; i < n ; i++){

        int a;
        cin >> a;

        d.push_back({a,i});
    }

    sort(d.begin(),d.end(),greater<>());

    vector <int> p(n,0);

    long long ans = 0;
    int r = 1;
    for(int i = 0 ; i < n ; i++){
        if(r > 0){
            p[d[i].second] = r;
            ans += 2*1LL*(abs(0-r))*1LL*d[i].first*1LL;
            r = -r;
        }
        else{
            p[d[i].second] = r;
            ans += 2*1LL*(abs(0-r))*1LL*d[i].first*1LL;
            r = -r;
            r++;

        }
    }

    cout << ans << '\n';
    cout << 0 << ' ';

    for(auto it : p){
        cout << it << ' ';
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
}