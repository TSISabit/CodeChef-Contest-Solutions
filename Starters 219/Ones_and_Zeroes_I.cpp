#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define nn "\n" 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

void solve() {
    int n; cin >> n; 
    string s; cin >> s; 

    // int z = count(all(s), '0'); 
    // int o = count(all(s), '1'); 

    int cnt = 0, o = 0, z = 0; 
    for(char c : s){
        if(c == '1') o++; 
        else z++; 
        if(o >= z) cnt++; 
    }
    //cout << abs(o - z) << nn; 

    cout << cnt << nn; 
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}