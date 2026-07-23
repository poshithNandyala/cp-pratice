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
        int n;
        cin >> n;
        int ans = 1;
        for (int i = 2;i * i <= n;i++) {
            if (n % i == 0) {
                ans = n / i;
                break;
            }
        }
        cout << ans << " " << n - ans << endl;
    }
}
