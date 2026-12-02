#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll w,h;cin>>w>>h;
    cout<<2*w+h-gcd(2*w,h) - (h%2 ? (w+h-1)/h : 0);
}