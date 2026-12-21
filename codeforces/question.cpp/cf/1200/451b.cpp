
#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;vector<int>arr(n);
    for(int i=0;i<n;i++){
       cin>>arr[i];
    }
    vector<int>brr(n);
    brr=arr;
    map<int,int>mpp;
    sort(brr.begin(),brr.end());
    for(int i=0;i<n;i++){
        mpp[brr[i]]=i;
    }
    for(int i=0;i<n;i++){
        arr[i]=mpp[arr[i]];
    }
    int l=-1;
    for(int i=0;i<n;i++){
        if(arr[i]!=i){
           l=i;
           break; 
        }
    }
    int r=-1;
    for(int i=n-1;i>=0;i--){
        if(arr[i]!=i){
            r=i;
            break;
        }
    }
    if(l==-1||r==-1){
        cout<<"yes"<<"\n";
        cout<<1<<" "<<1<<"\n";
    }
    else{
        reverse(arr.begin()+l,arr.begin()+r+1);
        int ok =true;
        for(int i=0;i<n;i++){
            if(arr[i]!=i){
                ok=false;
            }
        }
        if(ok){
            cout<<"yes"<<"\n";
            cout<<l+1<<" "<<r+1<<"\n";
        }else{
            cout<<"no"<<"\n";
        }
    }

    return 0;
}
