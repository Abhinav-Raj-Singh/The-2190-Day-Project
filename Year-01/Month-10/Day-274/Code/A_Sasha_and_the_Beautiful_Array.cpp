// Problem-1
// Codeforces-1929/A


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >>n;

    vector <int> d(n);
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }

    sort(d.begin(),d.end());

    cout << (d.back()-d.front()) << '\n';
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