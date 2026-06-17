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
    read(n); read(k); 
    vector<int>a(n); 

    int sum = 0; 
    for(int i = 0; i < n; i++){
        cin >> a[i]; 
        sum += (a[i] / 2); 
    }

    int cnt = 0; 
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            int cur = sum + (a[i] / 2) + (a[j] / 2); 
            if(cur > k) cnt++; 
        }
    }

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