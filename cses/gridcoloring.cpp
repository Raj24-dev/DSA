#include<bits/stdc++.h>
using namespace std;
bool is_valid(int i,int j,int n,int m){
    return i>=0&&j>=0&&i<n&&j<m;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<string>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<char>c={'A','B','C','D'};
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
           set<char>st;
           st.insert(arr[i][j]);
           if(is_valid(i-1,j,n,m))st.insert(arr[i-1][j]);
           if(is_valid(i,j-1,n,m))st.insert(arr[i][j-1]);
           bool filled=false;
           for(int k=0;k<4;k++){
            if(st.find(c[k])==st.end()){
              arr[i][j]=c[k];
              filled=true;
              break;
            }
           }
        if(!filled){
            cout<<"IMPOSSIBLE"<<"\n";
            return 0;
        }
        }
    }
    for(auto it: arr){
        cout<<it<<"\n";
    }
    return 0;
}