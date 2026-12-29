// Problem-2(method-2)
// Codeforces-1551/problem/B1


#include <bits/stdc++.h>
using namespace std;

void solve(){
    string s;
    cin >> s;

    vector <int> cnt(26,0);

    for(int i = 0 ; i < s.size() ; i++){
        cnt[s[i]-'a']++;
    }

    int cnt1 = 0;
    int cnt2 = 0;
    for(int i = 0 ; i < 26  ;i++){
        if(cnt[i] == 1){
            cnt1++;
        }
        else if(cnt[i] >= 2){
            cnt2++;
        }
    }
    cout << ((cnt1/2)+cnt2) << '\n';
    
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