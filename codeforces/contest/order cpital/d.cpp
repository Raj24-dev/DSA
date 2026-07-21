#include"bits/stdc++.h"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);cin.tie(0);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        long long ans = 0, mod = 0,alt = 0, seen = 1;      
    
    vector<long long> hash = {1, 0, 0};

    for (int i = 0; i < s.length(); i++) {
        int val = (s[i] == '0') ? 2 : 1; 
        mod = (mod + val) % 3;
        ans += (seen - hash[mod]); 
        
        hash[mod]++; 
        seen++;

       
        if (i > 0 && s[i] != s[i-1]) alt++;
        else alt = 1;

        ans -= (alt - 1) / 2;
        }
        cout<<ans<<endl;

    }
    return 0;
}