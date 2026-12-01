#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n;cin>>n;
        vector<int>arr(n,0);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        vector<long long>prefix(n-4,0);
        map<long long,int>mpp;
        for(int i=0;i<n-4;i++){
            long long p=arr[i]+arr[i+2]-arr[i+4];
            prefix[i]=p;
            mpp[p]++;
        }
        long long count=0;
        int p=prefix.size();
       for(int i=0;i<prefix.size();i++){
        int freq=mpp[prefix[i]];
        freq--;
        if(i+2<p&&prefix[i]==prefix[i+2]){
              freq--;
        }
        if(i+4<p&&prefix[i]==prefix[i+4]){
            freq--;
        }
        if(i-2>=0&&prefix[i]==prefix[i-2]){
                freq--;
        }
        if(i-4 >=0&&prefix[i]==prefix[i-4]){
                freq--;
        }
        count+=freq;
       }
       cout<<count/2<<"\n";
    }
    return 0;
}