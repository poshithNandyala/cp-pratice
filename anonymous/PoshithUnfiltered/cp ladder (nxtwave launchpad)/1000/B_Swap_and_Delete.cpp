#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define fastio ios_base::sync_with_stdio(false); cin.tie(nullptr);

int32_t main() {
    fastio
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.length();
        int one = count(s.begin(), s.end(), '1');
        int zero = count(s.begin(), s.end(), '0');
        bool ans = false;
        for (int i = 0;i < n;i++) {
            if (s[i] == '0' && one > 0) {
                one--;
            }
            else if (s[i] == '1' && zero > 0) {
                zero--;
            }
            else {
                cout << n - i << endl;
                ans = true;
                break;
            }
        }
        if(!ans) cout << 0 << endl;
    }
}
