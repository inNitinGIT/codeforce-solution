#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n];

        int start;
        int maxi = INT_MIN;
        for(int i=0;i<n;++i){
            cin>>a[i];
        }
        for(int i=0;i<n;++i){
           if(n-i!=a[i]){
            maxi=n-i;
            break;
           }
        }
        for(int i=0;i<n;++i){
            if(maxi==a[i]){
                start=i;
            }
        }

        if(start != 0 ){
           int dum[start+1];
           for(int i=0;i<=start;++i){
            dum[i] = a[start-i];
           }
           for(int i=0;i<=start;++i){
            a[i]=dum[i];
           }
           
           for(auto x:a){
             cout<<x<<" ";
            }
            cout<<endl;
        }
        else{
        for(auto x:a){
                cout<<x<<" ";
            }
            cout<<endl;
        }
    }



    return 0;
}