#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<vector<int>>arr(n,vector<int>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            set<int>st;
            for(int l=0;l<i;l++){
                st.insert(arr[l][j]);
            }
            for(int l=0;l<j;l++){
                st.insert(arr[i][l]);
            }
            int x=0;
            while(st.count(x)){
                x++;
            }
            arr[i][j]=x;
            cout<<x<<" ";
        }
        cout<<"\n";
    }
    return 0;
}