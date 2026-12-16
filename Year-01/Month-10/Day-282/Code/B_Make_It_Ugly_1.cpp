// Problem-3
// Codeforces-1954/B

#include <bits/stdc++.h>
using namespace std;




void solve(){
    int n;
    cin >> n;

    vector <int> d(n);

    int cnt = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        
        if(d[i] == d.front()) cnt++;
    }

    if(cnt == n){
        cout << -1 << '\n';
    }

    else{
    int mini = 1e7;
    int az = 0;

    for(int i  = 0 ; i < n ; i++){

    if(d[i] == d.front()){
        az++;
    }

    else{
        mini = min(az,mini);
        az = 0;
    }
}
mini = min(az,mini);
    mini = min(cnt,mini);
    cout << mini << '\n';
    
        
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