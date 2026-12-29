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
        int x, y;
        cin >> x >> y;
        int notside = (n * m )- 5;
        if (x == 1 || x == n || y == 1 || y == m || (notside) % 2) {
            cout << "Alice" << endl;
        }
        else {
            cout << "Bob" << endl;
        }
    }
}
