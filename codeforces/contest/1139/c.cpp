#include<bits/stdc++.h>
using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<long long> pre(n+1, 0);
        for(int i=1; i<=n; i++){
            long long x;
            cin >> x;
            pre[i] = pre[i-1] + x;
        }
        long long s = pre[n];
        long long ans = 0;
        map<long long, long long> mpp;
        for(int j=2; j<n; j++){
            mpp[pre[j-1]]++;
            long long div= s-pre[j]+1;
            if(div == 0){
                if(pre[j] == 0)
                    ans += j-1;
            }
            else if(pre[j]%div == 0){
                long long rem = pre[j]/div;
                if(mpp.count(rem))
                    ans += mpp[rem];
            }
        }
        cout << ans << "\n";
    }

    return 0;
}