#include<bits/stdc++.h>
using namespace std;
int f(int p){
    if(p>0)return 1;
    else if(p<0)return -1;
    else return 0;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);


    int t;cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        long long maxi=INT_MIN;
        long long mini=INT_MIN;
        vector<vector<long long,3>>labs(n);
        long long low=INT_MAX;
        for(int i=0;i<n;i++){
           cin>>labs[i][0]>>labs[i][1]>>labs[i][2];
           low=min(low,labs[i][0]+labs[i][1]+labs[i][2])
        }
        long long  high=low+k+10;
        long long ans=low;
        while(low<=high){
            long long mid=low+(high-low)/2;
            long long sum=a+b+c;
            if(sum>=mid)continue;
            if(a==b&&b==c){
                ok=false;
                break;
            }
            
        }
        cout<<maxi<<"\n";
    }
    return 0;
}