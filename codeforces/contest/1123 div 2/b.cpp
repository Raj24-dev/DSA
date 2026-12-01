#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        set<int,greater<int>>arr;
        vector<int>frq(101,0);
        vector<int>ans(n,0);
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
           arr.insert(x);
            frq[x]++;
        }
       // sort(arr.begin(),arr.end());
        for(int i=0;i<n;i++){
            for(auto it:arr){
                if(frq[it]!=0){
                   cout<<it<<" ";
                    frq[it]--;
                }
            }
        }
        cout<<"\n";

    }
    return 0;
}