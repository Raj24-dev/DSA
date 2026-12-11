#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<int>arr(n,0);int ones=0;
    for(int i=0;i<n;i++){
         int x;cin>>x;
         arr[i]=x;
         if(x==1)ones++;
    }
   
  vector<int>pref(n+1,0);

for(int i=1;i<=n;i++){
    if(arr[i-1]==0){
        pref[i]=pref[i-1]+1;
    }else{
        pref[i]=pref[i-1]-1;
    }
}
    int maxi=INT_MIN;
    int min_pref=0;

for(int j=1;j<=n;j++){
    int gain=pref[j]-min_pref;
    maxi=max(maxi,gain);

    min_pref=min(min_pref,pref[j]);
}
    cout<<maxi+ones<<"\n";
    return 0;
} 