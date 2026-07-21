#include<bits/stdc++.h>
using namespace std;
int f(double a,double b,double pos){
    double b_dist = fmod(b-a+60,60);
    double dist = fmod(pos-a+60,60);
    return dist>0&&dist<b_dist;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int h,m,s,t1,t2;
    cin>>h>>m>>s>>t1>>t2;
    double p1=(t1%12)*5.0;
    double p2=(t2%12)*5.0;
    double s_pos = s;
    double m_pos = m + (s / 60.0);
    double h_pos = (h % 12) * 5.0 + (m / 12.0) + (s / 720.0);

    vector<double>hand={h_pos,m_pos,s_pos};
    bool cw=true;
    bool ccw=true;
    for(double hs : hand){
        if(f(p1,p2,hs)) cw =false;
        if(f(p2,p1,hs)) ccw =false;
    }
     cout << (cw || ccw ? "YES" : "NO") << "\n";

    return 0;
}