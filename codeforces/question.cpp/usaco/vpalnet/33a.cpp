#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    pair<int,int>st({1,2});
    int spect=3;bool flag=false;
    for(int i=0;i<n;i++){
       
       int a=st.first;
       int b=st.second;
       if(arr[i]==a){
        st.second=spect;
        spect=b;
       }else if(arr[i]==b){
        st.first=spect;
        spect=a;
       }else{
        flag=true;
        break;
       }
    }
    flag?cout<<"NO\n":cout<<"YES\n";
    return 0;
}