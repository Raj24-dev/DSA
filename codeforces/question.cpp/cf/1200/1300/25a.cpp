#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
     int n;cin>>n;
   int even_cnt=0, odd_cnt=0;
    int last_even=0, last_odd=0;

    for (int i=1;i<=n;i++) {
        int x;
        cin >> x;
        if (x%2==0) {
            even_cnt++;
            last_even = i;
        } else{
            odd_cnt++;
            last_odd = i;
        }
    }

    if (even_cnt==1) {
        cout <<last_even<<"\n";
    } else {
        cout<<last_odd<<"\n";
    }
    return 0;
}
