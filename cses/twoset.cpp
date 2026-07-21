#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    long long n;cin>>n;
    long long sum=(n*(n+1))/2;
    if(sum%2!=0){
        cout<<"NO"<<"\n";
        return 0;
    }else{
        cout<<"YES"<<"\n";
        long long target=sum/2;
        vector<long long> s2;
        vector<long long> s1;
        for(long long i=n;i>=1;i--){
          if(i<=target){
            s1.push_back(i);
            target-=i;
          }else{
            s2.push_back(i);
          }
        }
        cout<<s1.size()<<"\n";
        for(auto it: s1)cout<<it<<" ";
        cout<<"\n";
        cout<<s2.size()<<"\n";
        for(auto it: s2)cout<<it<<" ";
    }
    return 0;
}