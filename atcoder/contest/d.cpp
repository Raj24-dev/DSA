#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    vector<pair<int,int>>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i].first>>arr[i].second;
    }
    sort(arr.begin(),arr.end(),[](auto &a,auto &b){
        return a.second<b.second;
    });
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i].second<arr[i])
        }
    }
    return 0;
}a.cp