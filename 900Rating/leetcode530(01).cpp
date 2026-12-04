#include<bits/stdc++.h>
using namespace std;
int reversedigit(int n){

        int ans=0;
        while(n!=0){
            ans=(ans*10)+(n%10);
            n=n/10;
        }
        return ans;
    }

    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            int eachreverse=reversedigit(nums[i]);
            auto it = s.find(eachreverse);
            if(it!=s.end()){
            }else{
                return nums[i];
            }
        }
    return -1;    
    }

    int main(){


           int n;
           cout<<"Enter value of size of vector: ";
           cin>>n;
           cout<<endl;
           vector<int>nums(n,0);
           cout<<"Enter the value of nums: ";
           for(int i=0;i<n;i++){
            cin>>nums.at(i);
           }

           cout<<findMirrorException(nums);

    }