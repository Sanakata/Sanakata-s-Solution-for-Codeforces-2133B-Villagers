#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        long long n, ans = 0; cin >> n;
        int g[n];
        for(int i = 0; i < n; i++) cin >> g[i];
        sort(g, g + n, greater<int>());
        for(int i = 0; i < n; i+=2) ans += g[i];
        cout << ans << "\n";
    }
}