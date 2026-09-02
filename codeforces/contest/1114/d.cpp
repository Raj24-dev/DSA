#include<bits/stdc++.h>
using namespace std;
long long f(string &a ,string &b){
    int n=a.size();
    if(n<=2){
        if(a==b)return 0;
        else return -1;
    }
    vector<int>evena,evenb;
    vector<int>odda,oddb;
    for(int i=0;i<n;i++){
        if(a[i]=='1'){
            if(i%2==0)evena.push_back(i);
            else odda.push_back(i);
        }
        if(b[i]=='1'){
            if(i%2==0)evenb.push_back(i);
            else oddb.push_back(i);
        }
    }
    if((evena.size()!=evenb.size())||(odda.size()!=oddb.size())){
        return -1;
    }
    long long ans=0;
    for(int i=0;i<odda.size();i++){
        ans+=(abs(odda[i]-oddb[i]))/2;
        
    }
    for(int i=0;i<evena.size();i++){
        ans+=(abs(evena[i]-evenb[i]))/2;
        
    }
    return ans;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string a, b;
        cin>>a>>b;
       cout<<f(a,b)<<"\n";

    }
    return 0;
}