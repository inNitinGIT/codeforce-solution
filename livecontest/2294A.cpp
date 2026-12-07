#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
  

    int n;
    string s;
    cin>>n;
    cin>>s;
    int maxcount=1;
    int count=1;
    for(int i=0;i<n-1;i++){
        if(s[i]==s[i+1]){
            count++;
        }else{
            break;
        }
        if(count>maxcount){
            maxcount=count;
        }
    }

    cout<<maxcount<<endl;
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