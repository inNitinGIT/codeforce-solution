#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n][n];
        vector<int>b;
        int position =1;
        for(int i=0;i<n;i++){
            for(int j =0;j<n;j++){
                cin>>a[i][j];
                if(i==0||j==n-1){
                   b.push_back(a[i][j]);
                }
            }
        }
        int sum=0;
      for(auto x:b){
        sum = sum+x;
      }
     int originalsum =  (2*n*(2*n+1))/2;
        sum = originalsum -sum;
        cout<<sum<<" ";
        for(auto x:b){
            cout<<x<<" ";
        }
        cout<<endl;
    }



    return 0;
}