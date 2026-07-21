#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
      int n;cin>>n;
      vector<int>arr(n);
      for(int i=0;i<n;i++)cin>>arr[i];
      sort(arr.begin(),arr.end());
      vector<int>b;vector<int>c;
   int   maxi=*max_element(arr.begin(),arr.end());
   for(int i=0;i<n;i++){
    if(arr[i]==maxi)c.push_back(arr[i]);
    else b.push_back(arr[i]);
   }
   if(b.size()==0)cout<<-1<<"\n";
   else{
    cout<<b.size()<<" "<<c.size()<<"\n";
    for(auto it:b){
        cout<<it<<" ";
    }
    cout<<"\n";
    for(auto it:c){
        cout<<it<<" ";
    }
     cout<<"\n";
   }
    }
    return 0;
}