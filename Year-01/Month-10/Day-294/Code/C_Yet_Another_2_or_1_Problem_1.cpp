// Problem-2
// Codeforces-problem/C

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    string rev_s = s;
    reverse(rev_s.begin(), rev_s.end());

    if (s == rev_s) {
        set<char> charSet(s.begin(), s.end());

        if (charSet.size() == 1) {
            s.append(k, s.front());
            cout << s << '\n';
            return;
        } else {
            int p = s.size();
            p++;
            k--;
            string ans = s; 
            ans += ans.back(); 

            while (k != 0) {
                if (p == 1) {
                    ans.append(k, s.front()); 
                    break;
                } else {
                    string temp = ans;
                    reverse(temp.begin(), temp.end()); 
                    if (temp == ans) {
                        if (ans == string(p, ans.front())) { 
                            ans.append(k, ans.front());
                            break;
                        }
                        ans += ans.back();
                        p++;
                        k--;
                    } else {
                        p /= 2;
                        k--;
                        ans = s.substr(0, p);
                    }
                }
            }
            cout << ans << '\n'; 
        }
    } else {
        int p = s.size();
        string ans = s; 
        while (k != 0) {
            if (p == 1) {
                ans.append(k, s.front());
                break;
            }
            string temp = ans; 
            reverse(temp.begin(), temp.end());
            if (temp == ans) {
                if (ans == string(p, ans.front())) { 
                    ans.append(k, ans.front());
                    break;
                }
                ans += ans.back();
                p++;
                k--;
            } else {
                p /= 2;
                k--;
                ans = s.substr(0, p); 
            }
        }
        cout << ans << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}