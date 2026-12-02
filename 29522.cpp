#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int cnt[10];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n;cin>>n;

    queue<int> q;
    while(n--){
        int a;cin>>a;
        if(a==1){
            int k;cin>>k;
            q.push(k*100+cnt[k]++);
        }else{
            cout<<q.front()<<'\n';
            q.pop();
        }
    }
}