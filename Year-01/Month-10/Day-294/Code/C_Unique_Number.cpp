// Problem-1
// Codeforces-1462/C(method-2)


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int x;
    cin >> x;

    if(x < 10){
        cout << x << '\n';
        return;
    }

    else{
        string s = "";
        int p = 9;
        int sum = 0;
        while(sum < x && p > 0){
            s.push_back(min(x-sum,p)+'0');
            sum += min(x-sum,p);
            p --;
        }
        if(sum == x){
            sort(s.begin(),s.end());
            cout << s << '\n';
        }
        else{

            
            cout << -1 << '\n';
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