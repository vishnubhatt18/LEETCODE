class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for(int i=0;i<n;i++){
            int digits = 1;
            if(nums[i]<9){
                digits = 1;
            }else{
                while(nums[i]>9){
                    nums[i] = nums[i]/10;
                    digits++;
                }
            }
            if(digits%2==0){
                ans++;
            }
        }
        return ans;
    }
};