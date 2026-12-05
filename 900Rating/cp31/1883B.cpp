#include<bits/stdc++.h>

using namespace std;

// question contains mathematical observation 

// note if k are remove from all even frequency string then that will be always palindrome 
// because let 2u+1 is k value, then from all even frequency we will remove 2U 
// at the end we will have 1 to remove which can be removed from any of the even 
// so , we say if k is 2u+1 and all elements are even then we say 
// it will form palindrome 

void solve(){
    int n,k;
    string s;

    cin>>n>>k;
    cin>>s;

    unordered_map<char,int>mp;

    for(auto c:s){
      //  mp[c]=+1;// wrong 
        mp[c]++;
    }

    int odd_count=0;
    for(auto it :mp){
       // cout<<it.first<<" "<<it.second<<endl;
        if(it.second%2!=0){
            odd_count++;
        }
    }

  //  cout<<"Value of odd count "<<odd_count<<endl;

    if(odd_count-1>k){
        cout<<"NO"<<endl;
        return;
    }
    cout<<"YES"<<endl;
    return;

}





int main(){

    int t=0;
    cin >> t;
    while(t--){
        solve();
    }


    return 0;
}