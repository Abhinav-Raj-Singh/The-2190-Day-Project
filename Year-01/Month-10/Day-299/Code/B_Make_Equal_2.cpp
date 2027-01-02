// Problem-1(method-2)
// Codeforces-1931/B


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);
    long long sum = 0;

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        sum += d[i];
    }
    if(sum % n != 0){
        cout << "NO" << '\n';
        return ;
    }
    else{
        for(int i = 0 ; i < n ; i++){
            if(d[i] < (sum/n)){
                cout << "NO" << '\n';
                return ;
            }
            else if(i == n-1){
                if(d[i] < (sum/n)){
                    cout << "NO" << '\n';
                    return ;
                }
                else{
                    cout << "YES" << '\n';
                    return ;

                }
            }
            else{
                d[i+1] += d[i]-(sum/n);
            }
        }
    }
    // cout << "YES" << '\n';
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