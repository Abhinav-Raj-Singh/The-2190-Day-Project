// Problem-2
// Leetcode-koko-eating-bananas

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,h;
    cin >> n >> h;

    vector <int> d(n);
    int mx = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
        mx = max(mx,d[i]);
    }

    int low = 1;
    int high = mx;
    int ans = 1e9;
    while(low <= high){
        int mid = (low+high)/2;
        long long hours = 0;
        for(int i = 0 ; i < n ; i++){
            hours += ceil((d[i]*1.0)/mid);
            
        }
        if(hours <= h){
            high = mid-1;
            ans = min(ans,mid);
        }
        
        else if(hours > h){
            low = mid+1;
        }
        

    }
    cout << ans << '\n';   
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