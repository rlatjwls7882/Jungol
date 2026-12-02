#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll n,m;cin>>n>>m;

    ll cnt=min(n,m/1000);
    ll r=cnt;
    m-=1000*cnt;

    cnt=min(n,m/5000);
    r+=cnt;
    m-=5000*cnt;

    cnt=min(n,m/10000);
    r+=cnt;
    m-=10000*cnt;
    cout<<r;
}