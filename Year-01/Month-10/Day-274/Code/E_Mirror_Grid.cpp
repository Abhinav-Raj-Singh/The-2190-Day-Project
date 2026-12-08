// Problem-2
// Codeforces-1703/E


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <string> d(n);
    
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }

    int x = n/2;
    int y = (n+1)/2;

    int ans = 0;

    for(int i = 0 ; i < x ; i++){
        for(int j = 0 ; j < y ; j++){
        int ones = 0;

        ones += d[i][j]-'0';
        ones += d[j][n-i-1]-'0';
        ones += d[n-i-1][n-j-1]-'0';
        ones += d[n-j-1][i]-'0';

        if(ones == 2){
            ans += 2;
        }
        else if (ones == 1 || ones == 3){
            ans += 1;
        }
    }

    }
    cout << ans << '\n';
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