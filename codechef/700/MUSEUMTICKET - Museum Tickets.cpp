#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        std::vector<int> v(n);
        int mini = INT_MAX;
        int ans = 0;
        for(int i = 0; i < n; i++){
            cin >> v[i];
            mini = min(mini, v[i]);
            ans += mini;
        }
        cout << ans << endl;
    
    }
}
