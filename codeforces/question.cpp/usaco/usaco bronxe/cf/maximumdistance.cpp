#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
int n;
    cin>>n;
    vector<int>xa(n);
    vector<int>ya(n);
    for(int i=0;i<n;i++){
        cin>>xa[i];
    }
    for(int i=0;i<n;i++){
        cin>>ya[i];
    }
    long long high=INT_MIN;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
           int dx=xa[i]-xa[j];
           int dy=ya[i]-ya[j];
           high=max(high,(long long)dx*dx+dy*dy); 
        }
    }
    cout<<high<<"\n";
    return 0;
}