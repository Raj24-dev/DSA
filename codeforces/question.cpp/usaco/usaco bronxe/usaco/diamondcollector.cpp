#include<bits/stdc++.h>
using namespace std;

void setIO(string name = "") {
ios_base::sync_with_stdio(0);
cin.tie(0);
if (name.size()) {
freopen((name + ".in").c_str(), "r", stdin);
freopen((name + ".out").c_str(), "w", stdout);
}
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    setIO("diamond");
    long long n,k;
    cin>>n>>k;vector<long long>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
  int maxi=0;
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=i;j<n;j++){
            if(arr[j]-arr[i]<=k){
                count++;
            }else break;
        }
        maxi=max(maxi,count);
    }
cout<<maxi;
    return 0;
}