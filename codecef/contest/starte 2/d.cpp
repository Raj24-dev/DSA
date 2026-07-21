#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
    //    bool flag=false;
    //    for(int i=0;i<n;i++){
    //     if(arr[i]!=0){flag=true;break;}
    //    }
    //    int op=0;
    //    if(flag){
    //     for(int i=0;i<n;i++){
    //         while(arr[i]>1){
    //             arr[i]=arr[i]/2;
    //             op++;
    //         }
    //     }
    //    }
    //    else{
    //     int mini=*min_element(arr.begin(),arr.end());
    //     for(int i=0;i<n;i++){
    //         while(arr[i]!=mini){
    //             arr[i]=arr[i]/2;
    //             op++;
    //         }
    //     }
    //    }
    //    cout<<op<<"\n";
    // }
    unordered_map<int,int>frq;
    unordered_map<int,int>cost;
    for(int i=0;i<n;i++){
        int op=0;
        int x=arr[i];
        while(true){
        frq[x]++;
        cost[x]+=op;
        if(x==0)break;
        x=x/2;
        op++;
    }
}
    int t=1e9;
     for(auto& [key , fq] : frq){
          if(fq==n){
           if(cost[key]<t){
            t=cost[key];
           }
          }
     }
    cout<<t<<"\n";
    }
    return 0;
}