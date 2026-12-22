class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int sum=-1e9;
        int curr=sum;
        for(int i=0;i<n;i++){
            sum=max(nums[i],sum+nums[i]);
            curr=max(curr,sum);
        }
        return curr;
    }
};