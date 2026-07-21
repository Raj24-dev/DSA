#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)  cin>>arr[i];
        vector<int>p1(n,0);
        vector<int>p2(n,0);
        p1[0]=(arr[0]==1)?1:-1;
        p2[0]=(arr[0]<=2)?1:-1;
        for(int i=1;i<n;i++){
            p1[i]=p1[i-1]+(arr[i]==1?1:-1);
            p2[i]=p2[i-1]+(arr[i]<=2?1:-1);
        }
        vector<int>s(n,INT_MIN);
        s[n-2]=p2[n-2];
        for(int i=n-3;i>=0;i--){
            s[i]=max(s[i+1],p2[i]);
        }
        bool flag=false;
        for(int i=0;i<n-2;i++){
           if(p1[i]>=0&&s[i+1]>=p2[i]){
            flag=true;
            break;
           }
        }
        flag?cout<<"YES"<<"\n":cout<<"NO"<<"\n";
    }
    return 0;
}