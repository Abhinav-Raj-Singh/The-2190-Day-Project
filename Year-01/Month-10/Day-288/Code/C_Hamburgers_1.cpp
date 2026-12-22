// Problem-2
// Codeforces-371/C


#include <bits/stdc++.h>
using namespace std;

void solve(){
    string reciepe;
    cin >> reciepe;
    
    int b,s,c,pb,ps,pc;
    long long m;
    cin >> b >> s >> c >> pb >> ps >> pc >> m;

    int br = 0;
    int sr = 0;
    int cr = 0;

    for(int i = 0 ; i < reciepe.size(); i++){
        if(reciepe[i] == 'B'){
            br++;
        }

        else if(reciepe[i] == 'S'){
            sr++;
        }

        else{
            cr++;
        }
    }

    long long low = 0;
    long long high = 1e13;
    long long ans = 0;
    while(low <= high){
        long long temp_m = m;
        long long mid = (low+high)/(2LL);

        if(b < (mid*br)){
            if(temp_m >= (mid*br*pb)-(b*pb)){
                temp_m -= (mid*br*pb-(b*pb));

                if(s < (mid*sr)){
                    if(temp_m >= (mid*sr*ps)-(s*ps)){
                        temp_m -= (mid*sr*ps)-(s*ps);

                        if(c < (mid*cr)){
                            if(temp_m >= (mid*cr*pc)-(c*pc)){
                                temp_m -= (mid*cr*pc)-(c*pc);
                                low = mid+1;
                                ans = max(ans , mid);
                            }
                            else{
                                high = mid-1;
                            }
                        }
                        else{
                            low = mid+1;
                                ans = max(ans , mid);

                        }
                    }
                    else{
                        high = mid-1;
                    }
                }
                else{
                    if(c < (mid*cr)){
                            if(temp_m >= (mid*cr*pc)-(c*pc)){
                                temp_m -= (mid*cr*pc)-(c*pc);
                                low = mid+1;
                                ans = max(ans , mid);

                            }
                            else{
                                high = mid-1;
                            }
                        }
                        else{
                            low = mid+1;
                                ans = max(ans , mid);

                        }
                }

            }
            else{
                high = mid-1;
            }
        }
        else{
           if(s < (mid*sr)){
                    if(temp_m >= (mid*sr*ps)-(s*ps)){
                        temp_m -= (mid*sr*ps)-(s*ps);

                        if(c < (mid*cr)){
                            if(temp_m >= (mid*cr*pc)-(s*ps)){
                                temp_m -= (mid*cr*pc)-(s*ps);
                                low = mid+1;
                                ans = max(ans , mid);

                            }
                            else{
                                high = mid-1;
                            }
                        }
                        else{
                            low = mid+1;
                                ans = max(ans , mid);

                        }
                    }
                    else{
                        high = mid-1;
                    }
                }
                else{
                    if(c < (mid*cr)){
                            if(temp_m >= (mid*cr*pc)-(c*pc)){
                                temp_m -= (mid*cr*pc)-(c*pc);
                                low = mid+1;
                                ans = max(ans , mid);

                            }
                            else{
                                high = mid-1;
                            }
                        }
                        else{
                            low = mid+1;
                                ans = max(ans , mid);

                        }
                }

            }
        }
    cout << ans << '\n';
    
}

int main(){

    ios_base::sync_with_stdio(0);cin.tie(0);

        solve();
    
    return 0;
}