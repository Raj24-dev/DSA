#include<bits/stdc++.h>
using namespace std;
long long f(vector<int>&p,vector<int>&q){
    if(p>=q)return 0;
    long long count=0;
    while(next_permutation(p.begin(),p.end())){
        if(p==q)break;
        count++;
    }
    return count;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<int>p(n);
    vector<int>q(n);
    for(int i=0;i<n;i++)cin>>p[i];
    for(int i=0;i<n;i++)cin>>q[i];
    cout<<f(p,q)<<"\n";
    
    return 0;
}