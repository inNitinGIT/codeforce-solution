#include<bits/stdc++.h>

using namespace std;


void solve(){
    
        int n;
        cin>>n;
        int arr[n];
        int count0=0;
        int count1=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==0){
                count0++;
            }
            else{
                count1++;
            }
        }
        string output = count0>count1 ? "Elsie" : "Bessie";
        cout<<output<<endl;
        return ;
}
int main(){
    int t;
    cin>>t;
    while(t-->0){
      solve();
    }

    return 0;
}