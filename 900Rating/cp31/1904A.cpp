#include<bits/stdc++.h>
using namespace std;

void solve(){
long long a,b,kx,ky,qx,qy;
cin>>a>>b;
cin>>kx>>ky;
cin>>qx>>qy;

long long dx[] = {a, a,-a,-a,b,b,-b,-b};
long long dy[]=  {b,-b,b,-b,a,-a,a,-a};


set<pair<long long , long long >>king,queen;
// above is equivalent to below one : 
// set<pair<int,int>>king;
// set<pair<int,int>>queen;

for(int i=0;i<8;i++){
    king.insert({kx+dx[i],ky+dy[i]});
    queen.insert({qx+dx[i],qy+dy[i]});
    
}

// find the intersection of both king and queen sets

int ans_count=0;

for(auto pos: king){
    if(queen.count(pos)){
        ans_count++;
    }
}
cout<<ans_count<<endl;

}


int main(){

    int t=0;
    cin>>t;
    while(t-->0){
        solve();
    }



    return 0;
}

