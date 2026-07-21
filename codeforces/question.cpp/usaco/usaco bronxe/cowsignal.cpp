#include<bits/stdc++.h>
using namespace std;
	void setIO(string name = "") {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	if (name.size()) {
		freopen((name + ".in").c_str(), "r", stdin);
		freopen((name + ".out").c_str(), "w", stdout);
	}
}

int main(){
    setIO("cowsignal");
  

//  ios::sync_with_stdio(false);
// cin.tie(nullptr);
int m,n,k;
    cin>>m>>n>>k;
    vector<vector<char>>input(m,vector<char>(n));
   // vector<vector<char>>output(k*m,vector<char>(k*n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>input[i][j];
        }
    }
    for(int i=0;i<m;i++){
      for(int rep_row = 0; rep_row < k; rep_row++){
        for(int j=0;j<n;j++){
          for(int rep = 0; rep < k; rep++) cout << input[i][j];
        }
        cout<<"\n";}
    }


    
    return 0;
}