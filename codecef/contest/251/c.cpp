#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        int sum=0;
        bool flag=0;
        for(int i=0;i<n;i++){
            int x;cin>>x;
            if(x%2!=0)flag=true;
            sum+=x;
        }
        if(sum%2==0){
            if(flag)cout<<sum-1<<"\n";
            else cout<<sum<<"\n";
        }else cout<<0<<"\n";
    }
    return 0;
}