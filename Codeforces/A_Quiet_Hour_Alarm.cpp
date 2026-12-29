#include <bits/stdc++.h>
using namespace std;
using lli = long long int;
using vi = vector<int>;
using vl = vector<lli>;
#define endl '\n'


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int t;
    cin >> t;

    while (t--) {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;

        int crnt = a;

        for (int i = 1; i <= k; i++) {
            if (crnt >= l && crnt <= r) {
                crnt = r + 1;
            }
            if (i < k) {
                crnt += d;
            }
        }
        cout << crnt << '\n';
    }

    

    return 0;
}