// Problem-1
// Codeforces-1060/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    string s;
    cin >> s;

    int cnt_8 = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == '8'){
            cnt_8++;
        }
    }
    
    cout << (min(cnt_8,int(n/11))) << '\n';
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    solve();

    return 0;
}