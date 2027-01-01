#include <bits/stdc++.h>
using namespace std;
using lli = long long int;
using vi = vector<int>;
using vl = vector<lli>;
#define endl '\n'


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    priority_queue<lli,vl, greater<lli>> pq;


    lli health = 0;
    for(int i=0; i<n; i++){
        lli x;
        cin >> x;

        health +=x;
        pq.push(x);
        if(health<0){
            health -= pq.top();
            pq.pop();
        }
    }
    cout << pq.size() << endl;

    

    return 0;
}