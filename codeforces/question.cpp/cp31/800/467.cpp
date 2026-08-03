#include<bits/stdc++.h>
using namespace std;
int main(){
ios::sync_with_stdio(false);
cin.tie(nullptr);
    int n;cin>>n;
    int count=0;
    vector<pair<int,int>>arr(n);
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
       int c=y-x;
       if(c>=2)count++;
    }
    cout<<count<<"\n";
    return 0;
}