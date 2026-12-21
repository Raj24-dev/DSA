#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            int x;cin>>x;
             arr[i]=x;
        }
        vector<int>diff(n+1,0);
        vector<int>ans;

        for(int i=0;i<n;i++){
            long long k=i+1;

            long long l=arr[i]*k;
            long long r=((arr[i]+1)*k-1);

            if(l>=n)continue;

            r=min(r,1LL*(n-1));

            diff[l]++;
            diff[r+1]--;
        }
        for(int i=1;i<n;i++){
            diff[i]+=diff[i-1];
        }

        for(int i=0;i<n;i++){
            if(diff[i]==0)ans.push_back(i);
        }
        cout<<ans.size()<<"\n";
        for(auto x:ans){
            cout<<x<<" ";
        }
        cout<<"\n";
      
    }
    return 0;
}
