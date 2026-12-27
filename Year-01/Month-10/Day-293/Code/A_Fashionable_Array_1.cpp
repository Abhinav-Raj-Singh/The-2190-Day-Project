// Problem-1
// Codeforces-2110/A


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <int> d(n);

    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }

    sort(d.begin(),d.end());

    if((d.front()+d.back())% 2 ==0){
        cout << 0 << '\n';
    }

    else{
        int f = -1;
        int b = -1;

        for(int i = n-1 ; i >= 0 ; i--){
            if(d[i]%2 == d.front()%2){
                f = n-1-i;
                break;
            }
        }

        for(int i = 0 ; i < n ; i++){
            if(d[i]%2 == d.back()%2){
                b = i;
                break;
            }
        }

        cout << min(f,b) << '\n';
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