#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define nn "\n" 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define read(x) int x; cin >> x;
#define readv(v, n) vector<int> v(n); for (auto &i : v) cin >> i;
#define sz(x) (int)(x).size()
#define gcd(a, b) __gcd(a, b)
#define lcm(a, b) ((a) / gcd(a, b) * (b))
#define vi vector<int>

void solve() {
    int x, y; 
    cin >> x >> y; 

    int sum = 0; 
    int ans = LLONG_MAX; 
    for(int i = 1; i <= 100; i++){
        sum += (i * i); 
        // int rev = y * sum; 
        // int cst = x * i; 

        // if(rev > cst){
        //     cout << i << nn; 
        //     break; 
        // }

        int pr = y * sum - i * x; 
        // cout << pr << nn; 
        int d; 
        if(pr > 0) d = i; 
        else{
            int ipd = y * i * i; 
            // cout << ipd << nn; 
            int ex = (-pr) / ipd + 1; 
            d = i + ex; 
            // cout << d << nn; 
        }
        ans = min(ans, d); 
    }

    cout << ans << nn; 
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