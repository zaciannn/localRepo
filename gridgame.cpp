#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
void solve() {
    ll n;
    int m, k;
    cin >> n >> m >> k;

    vector<int> xorSum(k + 1, 0);

    for (int i = 0; i < m; ++i) {
        ll r, c, a;
        cin >> r >> c >> a;
        ll t = (n - r) % (k + 1);
        int val = a % (k + 1);
        xorSum[t] ^= val;
    }

    bool anda = false;
    for (int x : xorSum) {
        if (x > 0) {
            anda = true;
            break;
        }
    }
    if (anda) {
        cout << "Anda" << endl;
    } else {
        cout << "Kamu" << endl;
    }
    cout << "New feature" << "\n";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}