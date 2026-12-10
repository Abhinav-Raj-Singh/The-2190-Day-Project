// Problem-2(method_2)
// Codeforces-1614/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
   int n;
   cin >> n;

   vector <int> d(n);
   for(int i = 0 ; i < n ; i++){
    cin >> d[i];
   }

   vector <int> p(n);
   iota(p.begin(),p.end(),0);
   sort(p.begin(),p.end(), [&](int i , int j) {return d[i] > d[j];});
    
    vector <int> r (n+1,0);
    long long ans = 0;

    for(int i = 0 ; i < n ; i++){
        r[p[i]+1] = (i%2 == 0 ? 1 : -1)*(i/2 + 1);
        ans += 2LL * abs(r[p[i]+1]) * d[p[i]];
        
    }

    cout << ans << '\n';

    for(auto it: r){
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