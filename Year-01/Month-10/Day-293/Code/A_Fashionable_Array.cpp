// Problem-1(method-2)
// Codeforces-2110/A


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }

    sort(d.begin(),d.end());

    if((d.front()+d.back())% 2 ==0){
        cout << 0 << '\n';
        return ;
    }

    else{
        int f = 0;
        int b = n-1;

        while((d.front()+d[b])%2 != 0){
            b--;
        }

        while((d.back()+d[f])%2 != 0){
            f++;
        }

        

        cout << min(f,(n-1-b)) << '\n';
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