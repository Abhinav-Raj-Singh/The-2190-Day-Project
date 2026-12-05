// Problem-2
// Codeforces-673/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    n++;
    vector <int> d(n);
    d[0] = 0;
    for(int i = 1 ; i < n ; i++){
        cin >> d[i];
    }
    for(int i = 1 ; i < n ; i++){
        if((d[i]-d[i-1]) > 15){
            cout << ((d[i-1]+15)) << '\n';
            return ;
        }
    }
    if(d.back()+15 >= 90){
    cout << (90) << '\n';
    }
    else{
        cout << d.back()+15 << '\n';
    }
}


int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);
    
        solve();
    
    return 0;
}