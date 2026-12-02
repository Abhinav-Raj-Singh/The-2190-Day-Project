// Problem-2(method-2)
// Codeforces-2263/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n , k;
    cin >> n >> k;
    if((n > k) || (((2*n) == k))){
        cout << -1 << '\n';
        return ;
    }
    else{
        int cnt = (2*n)-1;
        vector < vector <int>> d((n+1),vector<int>(n+1));
        int r = 1;
        for(int i = 1 ; i <= n ; i++){
            for(int j = 1 ; j <= n ;j++){
                d[i][j] = r;
                r++;
            }
        }
        int m = 2;
        while(cnt != k){
            swap(d[1][m], d[m][m]);
            m++;
            cnt--;
            
        }
        for(int i = 1 ; i <= n ; i++){
            for(int j = 1 ; j <= n ; j++){
                cout << d[i][j] << ' ';
            }
            cout << '\n';
        }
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
