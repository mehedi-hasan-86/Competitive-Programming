#include <bits/stdc++.h>
using namespace std;
using lli = long long int;
using vi = vector<int>;
using vl = vector<lli>;
#define endl '\n'

const int M = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k,d;
    cin >> n >> k >> d;

    vi dp(n+1,0);
    vi bad(n+1,0);

    dp[0] = 1;
    bad[0] = 1;

    for(int i=1; i<=n; i++){
        for(int j=0; j<=k; j++){
            if(i>=j){
                dp[i] = (dp[i]+dp[i-j])%M;
            }
        }
    }

    for(int i=1; i<=n; i++){
        for(int j=1; j<d; j++){
            if(i>=j){
                bad[i] = (bad[i]+bad[i-j])%M;
            }
        }
    }
    int ans = ( dp[n]-bad[n]+M)%M;
    cout << ans << endl;

    

    return 0;
}