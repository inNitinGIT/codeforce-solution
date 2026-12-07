#include <bits/stdc++.h>
using namespace std;
using ll = long long;





void solve() {
  


    ll x;
    ll k;
    cin>>x>>k;

    ll maxjumpsum=0;
    ll minjumpsum=0;

    if(k%2==0){
        minjumpsum=3*k/2;
        maxjumpsum=5*k/2;

    }
    else{
        minjumpsum=(3*k-1)/2;
        maxjumpsum= (5*k+1)/2;
    }

    if(x>=minjumpsum && x<=maxjumpsum){
        cout<<"YES"<<endl;

    }
    else {cout<<"NO"<<endl;

    }







}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t; 
    while (t--) {
        solve();
    }

    return 0;
}