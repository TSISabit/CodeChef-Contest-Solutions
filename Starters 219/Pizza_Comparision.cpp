#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define nn "\n" 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()


int small = 100; 
int large = 225;


void solve() {
    int a, b; cin >> a >> b; 

    int l = small * b; 
    int r = large * a; 

    if(l > r) cout << "Small\n"; 
    else if(l < r) cout << "Large\n"; 
    else cout << "Equal\n"; 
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