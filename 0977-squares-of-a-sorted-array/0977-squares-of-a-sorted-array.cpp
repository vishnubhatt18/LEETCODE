class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            nums[i] *= nums[i];
        }

        int l = 0;
        int r = n-1;
        int pos = n-1;
        while(l<=r){
            if(nums[l] <= nums[r]){
                ans[pos] = nums[r];
                r--;
                pos--;
            }else{
                ans[pos] = nums[l];
                l++;
                pos--;
            }
        }
        return ans;

    }
};