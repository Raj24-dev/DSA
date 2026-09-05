#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,p;cin>>n>>p;
        vector<int>a(n);
        vector<pair<int,int>>b(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            int x;cin>>x;
            b[i]={x,i};
        }
        sort(b.begin(),b.end());
        long long min_cost=p;
        long long already_shared=1;

        for(int  i=0;i<n;i++){
            int sharing_cost=b[i].first;
            int can_shared=a[b[i].second];

            if(sharing_cost>=p)break;
            if(already_shared+can_shared>n){
                min_cost+=(n-already_shared)*sharing_cost;
                already_shared=n;
                break;
            }else{
                min_cost+=can_shared*sharing_cost;
                already_shared+=can_shared;
            }
        }
        min_cost+=(n-already_shared)*p;
        cout<<min_cost<<"\n";
          
    }
    return 0;
}