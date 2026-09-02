#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    //approach 1
    // set<long long>st;
    // for(int i=0;i<n;i++){
    //     long long x;
    //     cin>>x;
    //     st.insert(x);
    // }
    // cout<<st.size()<<"\n";

    //approach 2;
    vector<long long>arr;
    for(int i=0;i<n;i++){
        long long x;
        cin>>x;
        arr.push_back(x);
    }
   sort(arr.begin(),arr.end());
   auto pos = unique(arr.begin(),arr.end());
  cout<<pos-arr.begin()<<'\n';
    return 0;
}