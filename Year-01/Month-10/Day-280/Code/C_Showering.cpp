// Problem-1
// Codeforces-1999/C


#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long n,s,m;
    cin >> n >> s >> m;

    vector <long long> d(((2*n)+2));
    d[0] = 0;
    d.back() = m; 

    for(int i = 1 ; i < (((2*n)+1)) ; i++){
        cin >> d[i];
    }

    for(int i =1 ; i < (((2*n)+2)) ; i += 2){
        if(d[i]-d[i-1] >= s){
            cout << "YES" << '\n';
            return ;
        }
    }
    cout << "NO" << '\n';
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