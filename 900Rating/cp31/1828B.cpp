// Nice tactic here applied -> Learn from this 
#include<bits/stdc++.h>
using namespace std;

// cocept of this question are: 
// every position difference mode are multiple of k
// thus find that maximum value that will be required value of k
// to find max in all mulitple of abs(k-t) , Doing Gcd will be easy 

void solve(){
    int n=0;
    cin>>n;
    
    int ans=0;
    for(int t=1;t<=n;t++){
        int k;
        cin>>k;
        ans=gcd(ans,abs(k-t));
    }
    cout<<ans<<endl;

}

int main(){
int t=0;
cin>>t;
while(t--){
    solve();
}


    return 0;
}