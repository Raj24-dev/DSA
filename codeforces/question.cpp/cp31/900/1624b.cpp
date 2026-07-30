#include<bits/stdc++.h>
using namespace std;
string f(int a,int b,int c){
        int new_a=2*b-c;
        if(new_a>=a&&new_a%a==0&&new_a!=0){
            return "YES";
        }
        int new_b= (a+c)/2;
        if(new_b>=b&&new_b%b==0&&(c-a)%2==0&&new_b!=0){
            return "YES";
        }
        int new_c= a+2*(b-a);
        if(new_c>=c&&new_c%c==0&&new_c!=0){
            return "YES";
        }
        return "NO";

}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        cout<<f(a,b,c)<<"\n";
        
    }
    return 0;
}