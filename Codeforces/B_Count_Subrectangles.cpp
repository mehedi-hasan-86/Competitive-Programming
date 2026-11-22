#include <bits/stdc++.h>
using namespace std;
using lli = long long int;
using vi = vector<int>;
using vl = vector<lli>;
#define endl '\n'


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,k;
    cin >> n >> m >> k;

    vi a(n),b(m);
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    for(int i=0; i<m; i++){
        cin >> b[i];
    }
    vl cntA(n+1,0);
    int len = 0;
    for(int i=0; i<n; i++){
        if(a[i]==1){
            len++;
        }else{
            cntA[len]++;
            len = 0;
        }
    }
    cntA[len]++;

    // for(auto x : cntA){
    //     cout << x << " ";
    // }
    // cout << endl;

    vl cntB(m+1,0);
    len = 0;
    for(int i=0; i<m; i++){
        if(b[i]==1){
            len++;
        }else{
            cntB[len]++;
            len = 0;
        }
    }
    cntB[len]++;

    vector<lli> waysA(n + 1, 0);
    vector<lli> waysB(m + 1, 0);

    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            waysA[i] += cntA[j] * (j - i + 1);
        }
    }

    for (int i = 1; i <= m; i++) {
        for (int j = i; j <= m; j++) {
            waysB[i] += cntB[j] * (j - i + 1);
        }
    }
    lli ans = 0;
    for (int x = 1; x <= n; x++) {
        if (k % x != 0) continue;
        int y = k / x;
        if (y <= m) {
            ans += waysA[x] * waysB[y];
        }
    }
    cout << ans << '\n';
    return 0;
}