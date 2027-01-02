// Problem-3
// Codeforces-1367/B


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);
    int cnt_odd = 0;
    int cnt_even = 0;
    int cnt = 0;

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        if(d[i] % 2 == 0){
            cnt_even++;
        }
        else{
            cnt_odd++;
        }

        if(d[i] % 2 != i%2){
            cnt++;
        }
    }
    if(cnt_even == ((n+1)/2) && cnt_odd == ((n/2))){
        cout << (cnt/2) << '\n';
    }
    else{
        cout << -1 << '\n';
        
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