// Problem-2
// Geeks For Geeks - number-of-occurrence2259/1

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    int target;
    cin >> target;

    vector <int> d(n);
    int cnt = 0;

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }
    
    auto lower = lower_bound(d.begin(),d.end(),target-1);
    auto upper = upper_bound(d.begin(),d.end(),target);

    cnt = upper-d.begin() - (lower-d.begin());
    cout << cnt << '\n';
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

   

    
        solve();
    

    return 0;
}