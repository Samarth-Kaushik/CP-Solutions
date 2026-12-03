#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t; cin >> t;
	while(t--){
	    int n; cin >> n;
	    string s; cin >> s;
	    int cnt = 0;
	    int streak = 0;
	    if(n < 3) cout << 0 << endl;
	    else{
	        for(int i = 2; i < n; i++){
	            if(s[i] == s[i-1] && s[i] == s[i-2]){
	                cnt++;
	                s[i] = '0';
	            }
	        }
	        cout << cnt << endl;   
	    }
	}
}
