#include<bits/stdc++.h>
using namespace std;
#define ll long long


int searchelement(vector<int>&v,int value){
    
    int i;
    for( i=0;i<26;i++){
        if(v[i]==value){
            v[i]=v[i]+1;
            break;
        }
    }
    return i;
}

void solve(){

    long long n;
    cin>>n;
    ll arr[n];
    for(long long i=0;i<n;i++){
        cin>>arr[i];
    }

     vector<int>v(26,0);
     vector<char>ans;

     char f1='a';
     for(int i=0;i<n;i++){
        int value = searchelement(v,arr[i]);
        ans.push_back(f1+value);   
     }


     for(auto a:ans){
        cout<<a;
     }
     cout<<endl;
     
}

int main(){
   int t=0;
   cin>>t;
   while(t-->0){
    solve();
   }

    return 0;
}