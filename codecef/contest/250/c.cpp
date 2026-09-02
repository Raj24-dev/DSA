#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
   while(t--) { int x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;
    int sum1=x1+y1,diff1=x1-y1;
    int sum2=x2+y2,diff2=x2-y2;
    if(x1==x2 && y1==y2){
            cout<<0<<"\n";
    }
    else if(sum1%2==0){
        if(sum2%2!=0)cout<<-1<<"\n";
        else{
            if(sum1==sum2||diff1==diff2)cout<<1<<"\n";
            else cout<<2<<"\n";
        }
    }
    else if(sum1%2!=0){
        if(sum2%2==0)cout<<-1<<"\n";
        else{
            if(sum1==sum2||diff1==diff2)cout<<1<<"\n";
            else cout<<2<<"\n";
        }
    }}
    return 0;
}