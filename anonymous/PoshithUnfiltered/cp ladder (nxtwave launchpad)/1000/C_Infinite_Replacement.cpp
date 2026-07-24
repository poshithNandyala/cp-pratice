#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define fastio ios_base::sync_with_stdio(false); cin.tie(nullptr);


int bin_exp(int a, int b) {
    int ans = 1;
    while (b) {
        if (b & 1) {
            ans *= a;
        }
        a *= a;
        b >>= 1;
    }
    return ans;
}
int32_t main() {
    fastio
        int tt;
    cin >> tt;
    while (tt--) {
        string s, t;
        cin >> s >> t;
        int n = s.length(), m = t.length();
        if (m == 1 && t[0] == 'a') {
            cout << 1 << endl;
            continue;
        }
        if (t.find('a') != string::npos) {
            cout << -1 << endl;
            continue;
        }
        else {
            cout << bin_exp(2, n) << endl;
        }
    }
}
