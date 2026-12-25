// Problem-3
// Codeforces-283911/problem/B

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,q;
    cin >> n >> q;

    vector <int> d(n);

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }
    while(q--){
        int Q;
        cin >> Q;

        int ans = -1;
        int low = 0;
        int high = n-1;

        while(low <= high){
            int mid = (low+high)/2;

            if(d[mid] <= Q){
                ans = mid;
                low = mid+1;
            }

            else{
                high = mid-1;
            }
        }
        if(ans == -1){
            ans = 0;
        }
        else{
            ans++;
        }
        cout << ans << '\n';
    }
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

        solve();
    

    return 0;
}