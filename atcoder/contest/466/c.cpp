#include<bits/stdc++.h>
using namespace std;
int f(int i,int j){
   cout<<"?"<<" "<<i<<" "<<j<<endl;
   string s;
   cin>>s;
   return s=="Yes";
}
int main(){
    int n;cin>>n;
    int count=0;
    int j=2;
  for(int i=1;i<=n;i++){
    if(j<=i){
        j=i+1;
    }
       while(j<=n){
        if(f(i,j)){
            j++;
        }else{
            break;
        }
       }
       count+=(j-i-1);
    }
    cout<<"!"<<" "<<count<<endl;
    fflush(stdout);

    return 0;
}