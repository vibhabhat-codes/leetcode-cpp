class Solution {
public:

int solve(vector<int>& nums, int start, int end){
    int n= end-start+1;
    vector<int> dp(n+2,0);

    for(int i=end;i>=start;i--){
        int rob=nums[i] + dp[i-start+2];
        int skip= dp[i-start+1];
        dp[i-start]=max(rob,skip);   }
        return dp[0];



}



    int rob(vector<int>& nums) {
        int n=nums.size();

        if(n==1) return nums[0];

        return max(solve(nums,0,n-2),solve(nums,1,n-1));
        
    }
};