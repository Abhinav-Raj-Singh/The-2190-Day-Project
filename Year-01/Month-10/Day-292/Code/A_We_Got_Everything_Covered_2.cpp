// Problem-1(method-2)
// Codeforces-1925/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,k;
    cin >> n >> k;
    for(int i = 0 ;i < n ;i++){
        for(char c = 'a' ; c < 'a'+k ; c++){
            cout << c ;
        }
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

    return 0;
}