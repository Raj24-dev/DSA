#include<bits/stdc++.h>
using namespace std;
vector<long long>prefix(vector<long long>&arr){
    vector<long long>p(arr.size()+1);
    for(int i=1;i<=arr.size();i++){
       p[i]=p[i-1]+arr[i];
    }
    return p;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n,q;cin>>n>>q;
        vector<long long>arr(n+1);
        long long sum=0;
        vector<vector<int>>queries(q,vector<int>(3,0));
        for(int i=1;i<=n;i++){
            cin>>arr[i];
            sum+=arr[i];
        }
        vector<long long>b= prefix(arr);
        for(int i=0;i<q;i++){
            for(int j=0;j<3;j++){
                cin>>queries[i][j];
            }
        }
        for(int i=0;i<q;i++){
           int l=queries[i][0];
           int r=queries[i][1];
           long long k=queries[i][2];
           //int left=(l-1<0)?0:l-1;
          long long rangeSum=b[r]-b[l-1];
          long long s=sum-rangeSum;
            s=s+(r-l+1)*k;
            if(s%2==0)cout<<"NO"<<"\n";
            else cout<<"YES"<<"\n";

        }
        
        
    
     


    }
    return 0;
}