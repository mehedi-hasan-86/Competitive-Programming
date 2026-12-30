#include <bits/stdc++.h>
using namespace std;
using lli = long long int;
using vi = vector<int>;
using vl = vector<lli>;
#define endl '\n'


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    string reci;
    cin >> reci;

    lli nb, ns, nc;
    cin >> nb >> ns >> nc;

    lli pb, ps, pc;
    cin >> pb >> ps >> pc;

    lli r;
    cin >> r;

    lli b = 0, s= 0, c= 0;

    for(char ch : reci){
        if(ch == 'B') b++;
        else if(ch=='S') s++;
        else if(ch=='C') c++;
    }

    lli l = 0, h = 1e12;
    lli ans = 0;
    while(l<=h){
        lli m = l + (h-l)/2;

        lli buyB = max(0LL, b*m-nb);
        lli buyS = max(0LL, s*m-ns);
        lli buyC = max(0LL, c*m-nc);

        lli cost  = buyB*pb + buyS*ps + buyC*pc;

        if(cost<=r){
            ans = m;
            l = m+1;
        }else{
            h = m-1;
        }
    }
    cout << ans << endl;

    

    return 0;
}