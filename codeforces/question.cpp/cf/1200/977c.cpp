#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    long long n,k;cin>>n>>k;
    vector<long long>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    sort(arr.begin(),arr.end());
   int i=k-1;
   

   if((k==0)){
    if(arr[0]-1>=1)cout<<arr[0]-1<<"\n";
    else cout<<-1<<"\n";
   }
   else if(k==n||arr[k-1]<arr[k]){
       cout<<arr[k-1]<<"\n";
       
   }
  else cout<<-1<<"\n";
    return 0;
}