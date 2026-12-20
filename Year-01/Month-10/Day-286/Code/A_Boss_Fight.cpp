// Problem-1(method-2)
// Codeforces-2252/A

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    map <int,int> d;
    long long sum = 0;
    
    int max_f = 0;
    int max_v = 0;
    for(int i = 0 ; i < n ; i++){
        int a ;
        cin >> a ;

        d[a]++;
        sum += a;

        if(d[a] > max_f){
            max_v = a;
            max_f = d[a];
        }
    }

    int maxim = min(max_f,n-max_f+2);

    sum -= max_v*max_f*1LL;
    sum += max_v*maxim*1LL;

        cout << sum << '\n';
    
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