#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        map<long long, int> mpp1, mpp2;

        for (int d=2; d * d<= a;d++) {
            if (a % d == 0) {
                int p = 0;
                while (a % d == 0) {
                    p++;
                    a /= d;
                }
                mpp1[d]=p;
            }
        }
        if (a > 1) mpp1[a]++;

        for (int d=2;d*d<=b;d++) {
            if (b % d == 0) {
                int p = 0;
                while (b % d== 0) {
                    p++;
                    b /=d;
                }
                mpp2[d] = max(mpp2[d], p);
            }
        }
        if (b>1) mpp2[b]++;

        long long mini = INT_MAX;

        for (auto it : mpp1) {
            long long prime = it.first;
            long long exp1 = it.second;
            if (!mpp2[prime]) {
                mini = min(mini, prime);
            } else {
                long long exp2 = mpp2[prime];
                if (exp1 != exp2) {
                    mini = min(mini, (long long)pow(prime, min(exp1, exp2) + 1));
                }
            }
        }

        for (auto it : mpp2) {
            long long prime = it.first;
            long long exp1 = it.second;
            if (!mpp1[prime]) {
                mini = min(mini, prime);
            } else {
                long long exp2=mpp1[prime];
                if (exp1 != exp2) {
                    mini = min(mini, (long long)pow(prime, min(exp1, exp2) + 1));
                }
            }
        }

        cout<<(mini==INT_MAX?-1:mini) << '\n';
    }

    return 0;
}
