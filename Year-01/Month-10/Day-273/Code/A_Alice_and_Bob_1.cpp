// Problem-1
// Codeforces-2169/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n , a;
    cin >> n >> a;

    vector <int> d(n);
    int mxc = 0;
    int mmc = 0;
    int mx = 1e9;
    int mn = 0;

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        
        if(d[i] > a){
            mxc++;
            
            if(d[i] < mx){
                mx = d[i];
            }
        }

        else if(d[i] < a){
            mmc++;

            if(d[i] > mn){
                mn = d[i];
            }
        }
    }

    if(mmc > mxc){
        cout << mn << '\n';
    }
    
    else if(mmc < mxc){
        cout << mx << '\n';
        
    }
    else{
        cout << a-1 << '\n';
        
    }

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