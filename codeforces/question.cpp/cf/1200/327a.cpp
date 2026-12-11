#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<int>arr(n,0);
    vector<int>ones(n+1,0);
    vector<int>zeroes(n+1,0);
    for(int i=0;i<n;i++){
         int x;cin>>x;
         arr[i]=x;
    }
   
    for(int i=1;i<=n;i++){
        if(arr[i-1]==1){
            ones[i]=ones[i-1]+1;
            zeroes[i]=zeroes[i-1]; 
        }else{
            zeroes[i]=zeroes[i-1]+1;
            ones[i]=ones[i-1];
        }
    }
    int maxi=INT_MIN;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            int zero=zeroes[j]-zeroes[i-1];
            int one=ones[j]-ones[i-1];
            int gain=zero-one;
            maxi=max(maxi,gain);
        }
    }
    cout<<maxi+ones[n];
    return 0;
} 