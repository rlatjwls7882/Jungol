#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int a[2000];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n;cin>>n;

    int last=0,len=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(last<a[i]){
            last=a[i];
            len++;
        }
    }

    vector<int> LIS;
    for(int i=0;i<n;i++){
        if(LIS.empty()||LIS.back()<a[i])LIS.push_back(a[i]);
        else LIS[lower_bound(LIS.begin(),LIS.end(),a[i])-LIS.begin()]=a[i];
    }
    cout<<LIS.size()-len;
}