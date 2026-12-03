
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, x, y;
    cin >> n >> x >> y;

    vector<long long> a(n + 1);
    vector<long long> b(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    for (int i = 1; i <= n; i++) {
        cin >> b[i];
    }

    long long low = min(b[x], b[y]);
    long long high = max(b[x], b[y]);

    long long sum = 0;

    for (int i = 1; i <= n; i++) {
        if (i == x || i == y)
            continue;

        if (b[i] > low && b[i] < high) {
            sum += a[i];
        }
    }

    long long ans = a[x] * a[y]
                  + (a[x] + a[y]) * sum;

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
