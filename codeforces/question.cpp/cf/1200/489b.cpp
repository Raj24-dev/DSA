#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

      int n;cin>>n;
      vector<int>arr(n);
      for(int i=0;i<n;i++)cin>>arr[i];
      int m;cin>>m;
      vector<int>brr(m);
      for(int i=0;i<m;i++)cin>>brr[i];
      sort(arr.begin(),arr.end());
      sort(brr.begin(),brr.end());
      vector<int>visb(n,0);
      vector<int>visg(m,0);
      int count=0;
      for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int diff=abs(arr[i]-brr[j]);
            if(diff<=1&&visb[i]!=1&&visg[j]!=1 ){
                visb[i]=1;visg[j]=1;
                count++;
                break;
            }
        }
      }

      cout<<count<<"\n";
    return 0;
}