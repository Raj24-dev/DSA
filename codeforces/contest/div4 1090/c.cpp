#include<bits/stdc++.h>
using namespace std;
vector<int>f(int n){
    vector<int>arr(3*n);
        int j=1;
        int p=n+1;

        for(int i=0;i<3*n;i+=3){
        
            arr[i]=j;
            arr[i+1]=p;
            arr[i+2]=p+1;
            j++;p+=2;
        }

    return arr;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;
        cin>>n;
   vector<int>arr=f(n);
      for(auto it: arr){
        cout<<it<<" ";
      }
      cout<<"\n";
    }
    return 0;
}