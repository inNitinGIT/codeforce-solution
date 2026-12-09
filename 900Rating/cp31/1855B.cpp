#include<bits/stdc++.h>
using namespace std;
using ll = long long;


void solve(){
  ll n;
  cin>>n;
  ll ourlogn = log2(n)+1; // we needed log with base 2 but there was earlier log with base 10
  //cout<<ourlogn<<endl;
  ll count=0;
  ll maxcount=1;
  for(int i=1;i<=ourlogn;i++){
    if(n%i==0){
        count++;
        maxcount = max(count,maxcount);
    }
    else{
        count=0;
    }
  }

  cout<<maxcount<<endl;
}

int main(){



    int t = 0;
    cin >> t;
    while (t--)
    {
        solve();
    }



    return 0;
}