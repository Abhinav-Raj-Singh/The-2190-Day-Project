// Problem-1
// Codeforces-1786/A1


#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    n--;

    int a = 1;
    int b = 0;

    int an = 4;
    int bn = 2;
    int i = 1;

    while(n != 0 ,i++){

        if(i%2 == 0){
            if(bn > n){
                b += n;
                n = 0;
                break;
            }

            else{

                n -= bn;
                b += bn;
                bn++;

                if(bn > n){
                b += n;
                n = 0;
                break;
                }

                else{
                    n -= bn;
                    b += bn;
                    bn += 3;
                   
                }
            }
        }

        else{
            
            if(an > n){
                a += n;
                n = 0;
                break;
            }

            else{

                n -= an;
                a += an;
                an++;

                if(an > n){
                a += n;
                n = 0;
                break;
                }

                else{
                    n -= an;
                    a += an;
                    an += 3;
                   
                }
            
        }
        }
    }

    cout << a << ' ' << b << '\n';
    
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