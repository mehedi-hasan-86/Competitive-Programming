#include <bits/stdc++.h>
using namespace std;
using lli = long long int;
using vi = vector<int>;
using vl = vector<lli>;
#define endl '\n'

void solve(){
    int n;
    cin >> n;

    vi a(n);
    for(int i=0; i<n;i++){
        cin >> a[i];
    }
    int ans = 0;

    for(int i=0; i<n; i++){
        bool found = false;
        for(int j=0; j<n; j++){
            for(int k=j; k<n; k++){
                if(a[j]+a[k]==a[i]){
                    found = true;
                    break;
                }
            }
            if(found) break;
        }
        if(found) ans++;
    }
    cout << ans << endl;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        solve();
    }

    

    return 0;
}