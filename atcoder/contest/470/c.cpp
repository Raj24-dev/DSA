#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,q;
    cin>>n>>q;
    vector<int>arr(n,0);
    int xor2=0;set<int>st;
    for(int i=0;i<q;i++){
        int t;cin>>t;
        if(t==1){
            int x;
            cin>>x;
            x--;
            xor2^=arr[x];
            arr[x]++;
            xor2^=arr[x];
            st.insert(x);
        }else{
            vector<int>brr;
            for(int j: st){
               
                xor2^=arr[j];
                arr[j]--;
                xor2^=arr[j];
                if(arr[j]==0)brr.push_back(j);
            }
            for(int j : brr){
                st.erase(j);
            }
            
        }
        cout<<xor2<<"\n";
    }
    return 0;
}