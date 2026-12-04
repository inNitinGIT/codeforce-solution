#include<bits/stdc++.h>
using namespace std;

void solve(){

   int n;
   cin>>n;
   char arr[n];
   for(int i=0;i<n;i++){
    cin>>arr[i];
   }

   stack<char>s;
   for(int j=0;j<n;j++){


    if(s.empty()){
        s.push(arr[j]);
    }
    else if(s.top()==arr[j]){
        s.pop();
    }
    else{
        s.push(arr[j]);
    }
   }

   if(s.empty()){
       cout <<"YES"<<endl;
   }else{
    cout<<"NO"<<endl;
   }


return ;
}


int main(){

    int t=1;
    cin>>t;
    while(t-->0){
        solve();
    }



    return 0;

}