#include<bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--) {
		int n;
        cin>>n;
		int a[n];
		int m=INT_MIN;
		int pos=0;
        int i;
		for( i=0; i<n; i++) {
			cin>>a[i];
			if(m<=a[i]) {
				m=a[i];
				pos=i;
			}
		}
		a[i]=0;
		int sumdiff=0;
		for(int i=0; i<n-1; i++) {
			sumdiff+=abs(a[i]-a[i+1]);
		}
		   if(pos==0&&n>0){
            sumdiff = abs(sumdiff-a[pos+1]);
        }
        else if(pos==n-1){
            sumdiff = abs(sumdiff-a[pos-1]);
        }else{
            sumdiff=abs(sumdiff-a[pos+1]);
            sumdiff=abs(sumdiff-a[pos-1]);
        }
	}



	return 0;
}