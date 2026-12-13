// Problem-1
// Codeforces-1324/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
        int n;
        cin >>n;
        
        vector <int> d(n);
        for(int i = 0 ; i < n ; i++){
            cin >> d[i];
        }

        for(int i = 1 ; i < n ;i++){
            if(d[i-1]%2 != d[i]%2){
                cout << "NO" << '\n';
                return ;
            }
        }
        cout << "YES" << '\n';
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