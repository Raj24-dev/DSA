#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        priority_queue<pair<int,int>>pq;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
            pq.push({arr[i],i});
        }

        
        int indx=0;
        long long ans=0;
       while(!pq.empty()){
        int ind=pq.top().second;
        pq.pop();
        ans+=1LL*abs(ind-indx);
        indx=ind;
       }
       cout<<ans<<"\n";
    }
    return 0;
}