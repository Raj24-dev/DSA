#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string s;
    cin>>s;
    int n=s.size();
    map<char,int>mpp;
    for(int i=0;i<n;i++){
        mpp[s[i]]++;
    }
    int odd=0;
    for(auto it: mpp){
        if(it.second%2!=0)odd++;
    }
    if(odd>1){cout<<"NO SOLUTION"<<"\n";return 0;}
    int l=0,r=n-1;
    for(auto& it: mpp){
        char c=it.first;
        while(it.second>=2){
            s[l++]=c;
            s[r--]=c;
            it.second-=2;
        }
      
    }
     for(auto it: mpp){
     if(it.second==1)s[l]=it.first;
     }
    
    cout<<s<<"\n";

    return 0;
}