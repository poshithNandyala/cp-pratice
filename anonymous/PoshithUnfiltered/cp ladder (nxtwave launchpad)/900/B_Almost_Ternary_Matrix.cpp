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
        int n, m;
        cin >> n >> m;

        // string s, t;
        // for (int i = 0;i < m;i++) {
        //     if (i % 2 == 0) {
        //         s.push_back('1');
        //         t.push_back('0');
        //     }
        //     else {
        //         s.push_back('0');
        //         t.push_back('1');
        //     }
        // }
        // if (n % 2) {
        //     vector<vector<int>> ans(n, vector<int>(m, 0));
        //     for (int i = 0;i < m;i++) {
        //         for (int j = 0;j < n;j++) {
        //             if (i % 2 == j % 2) {
        //                 ans[j][i] = 1;

        //             }
        //         }
        //     }
        //     for (int i = 0;i < n;i++) {
        //         for (int j = 0;j < m;j++) {
        //             cout << ans[i][j] << " ";
        //         }
        //         cout << endl;
        //     }
        // }
        // else {
        //     for (int i = 0; i < n; i++) {
        //         string curr = ((i % 4 == 0) || (i % 4 == 3)) ? s : t;

        //         for (int j = 0; j < curr.size(); j++) {
        //             cout << curr[j];
        //             if (j + 1 < curr.size()) cout << " ";
        //         }
        //         cout << endl;
        //     }
        // }
   for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {
        cout << ((i % 4 <= 1) != (j % 4 <= 1)) << " \n"[j == m];
    }
}
    }
}
