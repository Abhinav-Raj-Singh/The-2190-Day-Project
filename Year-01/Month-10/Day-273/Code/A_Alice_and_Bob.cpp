// Problem-1(method-2)
// Codeforces-2169/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n , a;
    cin >> n >> a;

    vector <int> d(n);
    int mxc = 0;
    int mmc = 0;

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        
        if(d[i] > a){
            mxc++;
        }

        else if(d[i] < a){
            mmc++;
        }
    }

    if(mmc > mxc){
        cout << a-1 << '\n';
    }
    
    else if(mmc < mxc){
        cout << a+1 << '\n';
        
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