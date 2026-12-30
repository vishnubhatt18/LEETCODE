class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans(2*n);
        int i=0;
        int j=n;
        int k=0;
        while(k<n){
            ans[i]=nums[k];
            ans[i+1]=nums[j];
            i=i+2;
            j++;
            k++;
        }

        return ans;

    }
};