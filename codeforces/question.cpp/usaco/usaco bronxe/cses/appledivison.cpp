#include<bits/stdc++.h>
using ll=long long ;
using namespace std;
ll f(int index,int n,ll sum1,ll sum2,vector<long long>arr){
    if(index==n) return abs(sum1-sum2);
    long long s1=f(index+1,n,sum1+arr[index],sum2,arr);
    long long s2=f(index+1,n,sum1,sum2+arr[index],arr);
    return min(s1,s2);
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

  int n;
  cin>>n;
  vector<long long>arr(n);

  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  cout<<f(0,n,0,0,arr)<<"\n";
  
    return 0;
}