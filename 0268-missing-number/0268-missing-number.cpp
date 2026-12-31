class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int m = n+1;
        int actualSum = 0;
        int totalSum = 0;
        for(int i=0;i<n;i++){
            actualSum += nums[i];
        }
        totalSum = m * ( m - 1) / 2;
        int ans = totalSum - actualSum;
        return ans;
    }
};