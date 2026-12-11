#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        vector<long long>ans;
        int i=0;
        int sign=1;
        if(arr[0]>0)sign=1;else sign=0;
        while(i<n){
            long long maxi = arr[i];
         if(sign==1){
              while(i<n&&arr[i]>0){
                maxi=max(maxi,arr[i]);
                i++;
              }
              sign=sign-1;
              ans.push_back(maxi);
         }else{
             long long mini=arr[i];
            while(i<n&&arr[i]<0){
                mini=max(mini,arr[i]);
                i++;
              }
              sign+=1;
              ans.push_back(mini);
         }
        }
        cout<<accumulate(ans.begin(),ans.end(),0LL)<<"\n";
    }
    return 0;
}