
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<bool> lamp(n + 2, false);
    for (int k = 1; k <= n; k++) {
        for (int j = k; j <= n; j += k) {
            lamp[j] = !lamp[j];
        }
        if (lamp[k] && k + 1 <= n) {
            lamp[k + 1] = !lamp[k + 1];
        }
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        if (lamp[i]) {
            ans++;
        }
    }
    cout << ans << '\n';
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
