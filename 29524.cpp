#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n,q;cin>>n>>q;
    vector<int> a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    sort(a.begin(),a.end());

    while(q--){
        int l,r;cin>>l>>r;
        auto L=lower_bound(a.begin(),a.end(),l);
        auto R=upper_bound(a.begin(),a.end(),r);
        cout<<R-L<<'\n';
    }
}