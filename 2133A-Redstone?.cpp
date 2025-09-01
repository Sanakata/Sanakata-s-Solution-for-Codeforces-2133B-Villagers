#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int c[101] = {0};
        bool ans = false;
        for(int i = 0; i < n; i++){
            int a; cin >> a;
            if(++c[a] >= 2) ans = true;
        }
        cout << (ans ? "YES" : "NO") << "\n";
    }
}