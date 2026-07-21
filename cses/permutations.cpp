#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    if(n==1){cout<<1;return 0;}
    if(n==2||n==3){cout<<"NO SOLUTION";return 0;}
   
   for (int i = n / 2; i >= 1; i--) {
        cout << i << " " << i + n / 2 << " ";
    }
    if (n % 2 == 1) cout << n << " ";
    cout << "\n";
    return 0;
}