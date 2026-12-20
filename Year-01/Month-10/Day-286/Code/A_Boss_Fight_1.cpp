// Problem-1
// Codeforces-2252/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    map <int,int> d;
    long long sum = 0;
    for(int i = 0 ; i < n ; i++){
        int a ;
        cin >> a ;

        d[a]++;
        sum += a;
    }

    if(n == 1){
        cout << sum << '\n';
        return ;
    }
    
    else if(n == 2){
        cout << sum << '\n';
        return ;
    }

    else{
        sum = 0;
        for(auto it:d){
            int r = n-it.second;
            sum += min(r+2,it.second)*it.first;
            
        }
        cout << sum << '\n';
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