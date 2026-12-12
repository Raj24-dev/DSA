#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

      int t;cin>>t;
      while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        int mini=INT_MAX;
        for(int i=0;i<n;i++)cin>>arr[i];
        for(int i=0;i<n;i++){
            if(arr[i]%3==1||arr[i]%3==0){
                mini=min(mini,arr[i]);
            }
        }
        if(mini==INT_MAX)cout<<-1<<"\n";
        else cout<<mini<<"\n";
      }
    return 0;
}