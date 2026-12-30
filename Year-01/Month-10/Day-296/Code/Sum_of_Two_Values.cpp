// Problem-3
// CSES-task/1640/

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,x;    
    cin >> n >> x;

    vector <int> d(n);
    for(int i = 0 ; i < n ; i++){
        cin >> d[i];
    }

    map <int,int> m;
    int f = 0;
    int s = 0;

    for(int i = 0 ; i < n ; i++){
        if(m.find(x-d[i]) != m.end()){
            f = i+1;
            s = m[x-d[i]]+1;
            break;
        }
        m[d[i]] = i;
    }
    if(f == s && s == 0){
        cout << "IMPOSSIBLE" << '\n';
    }
    else{
    cout << f << ' ' << s << '\n';
    }
    
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

    solve();

    return 0;
}