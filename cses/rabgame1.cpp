#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
int t;cin>>t;
while(t--){
int n,a,b;
cin>>n>>a>>b;
if(a+b>n){
    cout<<"NO"<<"\n";
continue;
}
else if((a>0||b>0)&&(a==0||b==0)){
    cout<<"NO"<<"\n";
}
else{
    cout<<"YES"<<"\n";
    vector<int>player1(n);
    vector<int>player2(n);
    int indx=0;
    for (int i = 0; i < n; i++) {
        player2[indx++] = i + 1;
    }
    int ind=0;
    for(int i=1;i<=a;i++){
        player1[ind++]=b+i;
    }
    for(int i=1;i<=b;i++){
        player1[ind++]=i;
    }
    for(int i=a+b+1;i<=n;i++){
        player1[ind++]=i;
    }
    for (int i = 0; i < n; i++) cout << player1[i] << " ";
    cout << "\n";
    
    for (int i = 0; i < n; i++) cout << player2[i] << " ";
    cout << "\n";
}

    }
    return 0;
}