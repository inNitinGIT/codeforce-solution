#include<bits/stdc++.h>
using namespace std;

void solve(){

   int n;
   cin>>n;
  // char arr[n];

  char a='a';

  stack<char>s;

   for(int i=0;i<n;i++){
    cin>>a;
    if(s.empty()){
        s.push(a);
    }
    else if(s.top()==a){
        s.pop();
    }
    else{
        s.push(a);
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