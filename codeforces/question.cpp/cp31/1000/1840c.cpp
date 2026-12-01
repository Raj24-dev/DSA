#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
    long long n,k,q;
    cin>>n>>k>>q;
    vector<long long>arr(n);
    long long count=0,len=0,ans=0;
    for(int i=0;i<n;i++){
       int a;cin>>a;
       if(a<=q){
        len++;
       }else{
        if(len>=k){
            long long count=len-k+1;
            ans+=count*(count+1)/2;
        }
        len=0;
       }
    }

if (len >= k) {
    long long count = len - k + 1;
    ans += count * (count + 1) / 2;
}
cout<<ans<<"\n";
}
    return 0;
}