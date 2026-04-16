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
    vector<int>neg; 
    int sum = 0, cnt = 0; 

    for(int i = 0; i < n; i++){
        int x; 
        cin >> x; 
        if(x >= 0){
            sum += x; 
            cnt++; 
        }
        else neg.push_back(x); 
    }

    sort(rall(neg)); 

    for(auto i : neg){
        if(sum + i >= 0){
            sum += i;
            cnt++;  
        }
        else break; 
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