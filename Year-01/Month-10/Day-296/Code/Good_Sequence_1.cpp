// Problem-2
// Atcoder-arc087_a

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    unordered_map <int,int> d;
    for(int i = 0 ; i < n ; i++){
        int a;
        cin >> a;
        d[a]++;
    }

    int cnt = 0;
    for(auto c : d){
        cnt += (c.second < c.first ? c.second : c.second-c.first);
    }
    cout << cnt << '\n';
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    solve();

    return 0;
}