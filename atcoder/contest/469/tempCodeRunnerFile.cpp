#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    string s;
    cin>>s;
    int l=0,r=0;
    vector<int>arr(n);
    while(r<n&&l<n){
       if(s[r]=='o'){
        r++;
       }else{
         s[r]='o';
          arr[l]=r+1;
          l++;
       }
    }
    while(l<n){
        if(l>0)arr[l]=arr[l-1];
        l++;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<"\n";
    }
    return 0;
}