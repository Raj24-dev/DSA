#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    long long n,d;
    cin>>n>>d;
    vector<long long>arr(n,0);
    for(int i=0;i<n;i++)cin>>arr[i];
    sort(arr.begin(),arr.end());
    int i=0,j=n-1;
    long long` win=0;
    
    long long sum=arr[n-1];
    while(i<=j){
      if(sum<=d){
        sum+=arr[j];
        i++;
      }else{
        j--;
        win++;
        sum=arr[j];
      }
    }
    cout<<win<<"\n";
   
    return 0;
}