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

    while(t--){
        int n;
        cin >> n;

        vl a(n);
        for(int i=0; i<n; i++){
            cin >> a[i];
        }

        lli ans =max(a[0]-1, a[n-1]-1);

        for(int i=1; i<n-1; i++){
            ans = max(ans,a[i]-2);
        }
        cout << ans << endl;

    }
    return 0;
}