class Solution {
public:
    int solve(int index, vector<int>&nums, vector<int>&dp){
        if( index >= nums.size()) return 0;
        if(dp[index] != -1) return dp[index];
        int sum = 0;
        int ans = INT_MIN;
        for(int i = 0;(i<3 && index+i< nums.size());i++){
            sum += nums[index+i];
            int diff = sum - solve(index+i+1, nums, dp);
            ans = max(ans, diff);
        }
        return dp[index] = ans;
    }
    string stoneGameIII(vector<int>& stoneValue) {
        int n = stoneValue.size();
        vector<int>dp(n+1, 0);
        for(int i = n-1;i>=0;i--){
            int sum = 0;
            int ans = INT_MIN;
            for(int j = 0;(j<3 && i+j<n);j++){
                sum += stoneValue[i+j];
                int diff = sum - dp[i+j+1];
                ans = max(ans, diff);
            }
            dp[i] = ans;
        }
        if(dp[0] < 0) return "Bob";
        if(dp[0] > 0) return "Alice";
        return "Tie";
    }
};