#include<bits/stdc++.h>
using namespace std;
void f(int n){
 if(n==1){cout<<1<<"\n";return;}
 else if(n==2)cout<<-1<<"\n";
 else {
    vector<long long>arr={1,2,3};
    long long sum=6;
    for(int i=3;i<n;i++){
    arr.push_back(sum);
    sum*=2;
    }
    for(auto it: arr){
        cout<<it<<" ";
    }
    cout<<"\n";
 }
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
      int n;cin>>n;
      f(n);
    }
    return 0;
}