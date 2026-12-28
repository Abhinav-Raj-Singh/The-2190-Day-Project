// Problem-1
// Codeforces-1462/C


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int x;
    cin >> x;

    if(x < 10){
        cout << x << '\n';
    }

    else{
        string s = "";
        int p = 9;
        int sum = 0;
        int ans = x;
        while(sum != ans && p != 0 && x > 0){
            if(x < 10){
                if(p >= x){
                    sum += x;
                    s.push_back(x + '0');
                    p = 0;
                    x = 0;
                    break;
                }
                else if(p > 0){
                    sum += p;
                    s.push_back(p + '0');
                    x -= p;
                    p--;
                }
                else{
                    cout << -1 << '\n';
                    return;
                }
            }
            else{
                sum += p;
                s.push_back(p + '0');
                x -= p;
                p--;
            }
        }
        if(sum == ans){
            sort(s.begin(),s.end());
            cout << stoi(s) << '\n';
            return ;
            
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