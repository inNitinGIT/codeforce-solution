#include<bits/stdc++.h>
using namespace std;
// Note replacing of long long is needed because the user input are in loon long range



long long solve(){
long long n;
cin>>n;
string price1;
cin>>price1;
if(n<3){
    return 0;
}
long long up =0;
long long down =0;
for(long long i=0;i<n;i++){
    if(price1[i]=='-'){
        up=up+1;
    }
    else if (price1[i]=='_'){
        down=down+1;
    }
}
long long ans = (up/2)*(down)*(up-up/2);
return ans;
}
int main(){
    long long t;
    cin>>t;
    while(t--){
    cout<<solve()<<endl;
    }
    return 0;
}