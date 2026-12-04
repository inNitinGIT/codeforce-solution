#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;
    cin>>n;
    string input;
    cin>>input;
  //  getline(cin,input);
    int count1=0;
    for(int i=0;i<n;i++){
        if(input[i]=='1'){
            count1++;
        }
    }
    //cout<<count1;
    if(count1%2==0){
        if(count1==2){
            // here i have to be more precise for string .Earlier i assumed is 11 -> NO but case where 10000001 YES:
            int first=input.find('1');
            int second=input.rfind('1');
            if(second-first==1){
                cout<<"NO"<<endl;
                 return;
            }
            cout<<"YES"<<endl;
            return;
        }
        else{
        cout<<"YES"<<endl;
        return ;
        }
    }
    else{
        cout<<"NO"<<endl;
        return;
    }
}


int main(){


int t=0;
cin>> t;
while(t-->0){
    solve();
}

    return 0;
}