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
        int xa, ya, xb, yb, xc, yc;
        cin >> xa >> ya >> xb >> yb >> xc >> yc;
        xc -= xa;
        yc -= ya;
        xb -= xa;
        yb -= ya;

        int ans = 0;
        if (xc * xb > 0) {
            ans = min(abs(xc), abs(xb));
        }
        if (yc * yb > 0) {
            ans += min(abs(yc), abs(yb));
        }
        cout << ans+1 << endl;
    }
}

