#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>h(n),l(n);
    for(int i=0;i<n;i++){
       cin>>h[i]>>l[i];
    }
    vector<int>suf(n);
    suf[n-1]=h[n-1];
    for(int i=n-2;i>=0;i--){
      suf[i]=max(h[i],suf[i+1]);
    }
    int q;
    cin>>q;
    while(q--){
        int t;
        cin>>t;
        int j=upper_bound(l.begin(),l.end(),t)-l.begin();
        cout<<suf[j]<<endl;
    }
    return 0;
}