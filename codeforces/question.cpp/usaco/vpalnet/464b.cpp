#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    long long n,k;
    cin>>n>>k;
     long long maxhams=-1;
     long long boxcount=0;
    int ind=1;
    for(int i=1;i<=k;i++){
        long long input;
        cin>>input;
        long long boxes=n/input;
        long long hamstrans=boxes*input;

       if(hamstrans>maxhams){
        maxhams=hamstrans;
        ind=i;
        boxcount=boxes;
       }
    }
    
    cout<<ind<<" "<<boxcount<<"\n";
    return 0;
}