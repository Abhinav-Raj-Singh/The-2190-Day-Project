// Problem-1
// Codeforces-794/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long a,b,c;
    cin >> a >> b >> c;

    int n;
    cin >> n;

    long long ans = 0;

    for(int i = 0 ; i < n ; i++){
        long long note;
        cin >> note;
        
        if(note > b && note < c){
            ans++;
        }
    }

    cout << ans << '\n';
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    
        solve();
    

    return 0;
}