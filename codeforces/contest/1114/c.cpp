#include<bits/stdc++.h>
using namespace std;
int f(string &a,string &b){
    int n=a.size();
    if(n<=2){
        return a==b; 
    }
    int odda=0;int evena=0;
    for(int i=0;i<n;i++){
        if(i%2==0){
            if(a[i]=='1')evena++;
        }
        else{
            if(a[i]=='1')odda++;
        }
    }
    
    int oddb=0;int evenb=0;
    for(int i=0;i<n;i++){
        if(i%2==0){
            if(b[i]=='1')evenb++;
        }
        else{
            if(b[i]=='1')oddb++;
        }
    }
    if(evena==evenb&&odda==oddb)return 1;
    else return 0;
    

}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string a,b;
        cin>>a>>b;
      f(a,b)?cout<<"YES"<<"\n":cout<<"NO"<<"\n";
    }
    return 0;
}