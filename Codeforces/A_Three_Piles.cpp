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
        int a,b,c;
        cin >> a >> b >> c;

        vi x;
        x.push_back(a);
        x.push_back(b);
        x.push_back(c);
        sort(x.begin(), x.end());

        // for(auto m : x){
        //     cout << m << " ";
        // }
        // cout << endl;

        bool isC = true;
        for(int i=1; i<3; i++){
            if(x[i]-x[i-1] != 1){
                isC = false;
                break;
            }
        }

        if(isC) cout <<"YES" << endl;
        else cout << "NO" << endl;

        


        
  


    }

    return 0;
}