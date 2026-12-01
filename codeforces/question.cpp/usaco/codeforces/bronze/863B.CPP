#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

     int n;cin>>n;
     vector<int>arr(2*n,0);
     for(int i=0;i<2*n;i++)cin>>arr[i];
     sort(arr.begin(),arr.end());
    long long mini=INT_MAX;
    for(int i=0;i<2*n;i++){
        for(int j=i+1;j<2*n;j++){
            
            long long sum=0;int prev=-1;
            for(int k=0;k<2*n;k++){
                if(k==i||k==j)continue;
                 if(prev==-1){
                    prev=arr[k];
                }
                else{
                    sum+=arr[k]-prev;
                    prev=-1;
                }
            }
            mini=min(mini,sum);
        }
     }
    

     cout<<mini;
    return 0;
}