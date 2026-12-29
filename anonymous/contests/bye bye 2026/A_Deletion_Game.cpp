#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define fastio ios_base::sync_with_stdio(false); cin.tie(nullptr);

bool check(vector<int>& a, int n) {
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        if ((a[lo] + a[hi] )== a[n]) {
            return true;
        }
        if (a[lo] + a[hi] > a[n]) {
            hi--;
        }
        else {
            lo++;
        }
    }
    return false;
}
int32_t main() {
    fastio
        int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0;i < n;i++) {
            cin >> a[i];
        }
        int ans = 0;
        for (int i = n - 1;i >= 0;i--) {
            if (check(a, i)) {
                // cout << a[i] << " ";
                ans++;
            }
        }
        // cout <<"end"<< endl;
        cout << ans << endl;
    }
}
