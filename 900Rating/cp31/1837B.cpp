#include<bits/stdc++.h>
using namespace std;

using ll = long long;

void solve(){
    
    int n =0;
    cin>>n;
    string s;
    cin>>s;

    int maxCount =1; // here, store the maximum subarray length of same type < or > 
    int count =1;
    for(int i=0;i<n-1;i++){
        if(s[i]==s[i+1]){
         count++;
         maxCount=max(count,maxCount);
        }
        else{
            count =1;
        }
    }
    cout<<maxCount+1<<endl;

}

int main(){
 
    int t=0;
    cin>>t;
    while(t--){
        solve();
    }



    return 0;
}
