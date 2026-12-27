// Problem-2
// Codeforces-1839/C


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }

    if(d.back() == 1){
        cout << "NO" << '\n';
        return ;
    }
    cout << "YES" << '\n';

    vector <int> ans;
    int i = n-1;
    while(i >= 0){
        int ones = 0;
        
        i--;
        while(i >= 0 && d[i] == 1){
            ones++;
            i--;
        }

        for(int k = 0 ; k < ones ; k++){
            ans.push_back(0);
        }
        ans.push_back(ones);
    }
    for(int i = 0 ; i < n ; i++){
        cout << ans[i] << ' ';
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