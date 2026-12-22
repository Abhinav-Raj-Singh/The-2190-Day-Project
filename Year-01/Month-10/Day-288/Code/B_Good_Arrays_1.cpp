// Problem-1
// Codeforces-1856/B


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    long long one = 0;
    long long sum = 0;
    for(int i = 0 ; i < n ; i++){
        int a;
        cin >> a;
        if(a == 1) {
            one++;
            sum += a;
        }
        else{
        sum += a;
        }
    }

    if((sum >= n+one) && n!=1){
        cout << "YES" << '\n';
    }
    else{
        cout << "NO" << '\n';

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