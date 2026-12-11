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
#define pb push_back
#define ppb pop_back

void solve() {
    read(n); read(m); 
    readv(a, n); readv(b, m); 
    sort(all(a)); 
    sort(rall(b)); 

    int sum = 0, mx = 0; 
    for(int i = 0; i < m; i++){
        int cnt = upper_bound(all(a), b[i]) - a.begin(); 

        sum += b[i]; 
        mx = max(mx, cnt - b[i]); 
        if(sum + mx >= n){
            cout << i + 1 << nn; 
            return; 
        }
    }
    cout << -1 << nn; 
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