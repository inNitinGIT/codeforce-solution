class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // Brute force :
    // ⬇️code time limit exceeds happens
/*

        int maxsum;
        for(int i=0;i<nums.size();i++){
            int sum = 0;
            for(int j =i;j<nums.size();j++){
                sum+=nums[j];
                if(maxsum<sum){
                   maxsum= sum;
                }
            }
        }
    return maxsum;


*/


//😑😑😶
//  Dynamic programming 

// int sum =0;
// int ans =INT_MIN;
// for(auto num :nums){
//     sum= max(num,sum+num);
//     ans = max(sum,ans);
// }
// return ans;


//sliding window - Kadane algo

int sum =0;
int maxi = INT_MIN;
for(int i=0;i<nums.size();i++){
    sum=sum+nums[i];
    maxi = max(sum,maxi);
    if(sum<0)
     sum=0;
}
return maxi;


//








    }
};