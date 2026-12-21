#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
long long p=1e6+1;
    vector<bool>prime(p,true);
    prime[0]=prime[1]=false;
    for(int i=2;i*i<p;i++){
        if(prime[i]){
            for(int j=i*i;j<p;j+=i){
                prime[j]=false;
            }
        }
    }
    int n;cin>>n;
    for(int i=0;i<n;i++){
        long long x;cin>>x;
        long long sqt=sqrt(x);
        if(sqt*sqt==x&& prime[sqt]){
            cout<<"YES"<<"\n";
        }else cout<<"NO"<<"\n";
    }
    return 0;
}
