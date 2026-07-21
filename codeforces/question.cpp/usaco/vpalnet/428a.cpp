#include<bits/stdc++.h>
using namespace std;

int main(){

// ios::sync_with_stdio(false);
// cin.tie(nullptr);
ios::sync_with_stdio(false);
cin.tie(nullptr);

int n,k;

cin>>n>>k;
vector<int>arr(n);
for(int i=0;i<n;i++){
cin>>arr[i];
}
int sum=0,days=0,stash=0;
for(int i=0;i<n;i++){
    stash+=arr[i];
    if(stash>=8){sum+=8;stash-=8;}
    else{ sum+=stash;
    stash=0;}
    days++;
    if(sum>=k)break;
}
sum>=k?cout<<days<<"\n": cout<<-1<<"\n";
    
    return 0;
}