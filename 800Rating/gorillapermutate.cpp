#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
       int n , m , k;
       cin>>n>>m>>k;
       int j=1;
       for(int i =n;i>=1;i--){
          if(i>m){
            cout<<i<<" ";
          }
          else{
          cout<<j<<" ";
          j++;
          }
       }
       }
    return 0;
}