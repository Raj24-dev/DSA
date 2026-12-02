#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n,0);
        map<int,int>mpp;
        for(int i=0;i<n;i++){
          cin>>arr[i];
         mpp[arr[i]]++;
        }
        bool flag =true;
       for(auto it:mpp){
        if(it.second==1)flag=false;
       }   
       if(flag){
        int i=0;
        for(auto it:mpp){
            int count=it.second;
            cout<<i+count<<" ";
            for(int j=i+1;j<i+count;j++){
                cout<<j<<" ";
            }
            i+=count;
        }
        cout<<"\n";
       }
       else{
        cout<<-1<<"\n";
       }
        

    }
    return 0;
}