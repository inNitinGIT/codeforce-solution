#include<bits/stdc++.h>
using namespace std;

void solve(){
    int m,n;
    cin>>n>>m;
    char arr[n][m];
  //  cout<<arr[n-1][m-1];

    int minx=-1;
    int minxy=-1;
    int maxx=-1;
    int maxy=-1;

    int turn =0;

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];

            if(arr[i][j]=='#'){
                if(turn==0){
                    minx=i+1;
                    minxy=j+1;
                    turn=1;
                }
                if(maxx<i){
                        maxx=i;
                        maxy=j;
                    }
                
            }
        }


    }

    maxx=maxx+1;
    maxy=maxy+1;
    int ansRow=(minx+maxx)/2;
    int ansCol=(maxy+minxy)/2;
    cout<<ansRow<<" "<<ansCol<<endl;
    //cout<<maxx<<" "<<maxy<<endl;
}


int main(){


 int t=0;
 cin>>t;
 while(t-->0){
    solve();
 }
    return 0;



}